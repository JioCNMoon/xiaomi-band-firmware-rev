// FUN_0c144908 @ 0xc144908  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c144970) */
/* WARNING: Removing unreachable block (ram,0x0c144972) */
/* WARNING: Removing unreachable block (ram,0x0c14497c) */

int FUN_0c144908(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  byte bVar8;
  undefined4 uVar9;
  int unaff_r5;
  int unaff_r6;
  undefined8 uVar10;
  
  cVar1 = (char)param_1[2];
  if (cVar1 == '\0') {
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    piVar6 = (int *)0x200f62f0;
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x01') {
        iVar3 = aod_alarm_cb();
        return iVar3;
      }
      uVar10 = FUN_0c124180(0x2cb2bc3c,0x67,0x2cb22bec);
      puVar7 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
      *(int *)(unaff_r6 + 0x2c) = (int)uVar10;
      *(undefined4 *)(unaff_r5 + 0x2c) = 0xf;
      uVar10 = CONCAT44(puVar7,0xf);
      while ((puVar4 = (undefined4 *)uVar10, 0x20 < (int)puVar4[1] ||
             ((int)((ulonglong)uVar10 >> 0x20) == 0))) {
        uVar10 = FUN_0c124180(0x2cb2bc64,0x4c,0,puVar4[1]);
      }
      puVar5 = (undefined4 *)screen_init(0x88);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[6] = puVar5 + 6;
        puVar5[7] = puVar5 + 6;
        *(short *)(puVar5 + 8) = (short)*puVar4;
        *(char *)(puVar5 + 9) = (char)puVar4[1];
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[10] = 0xffffffff;
        *(undefined1 *)(puVar5 + 0x20) = 0;
        *puVar7 = puVar5;
        return 0;
      }
      return -0x1c;
    }
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    piVar6 = (int *)0x200f62e8;
  }
  iVar3 = *piVar6;
  *param_1 = iVar3;
  param_1[1] = (int)piVar6;
  *(int **)(iVar3 + 4) = param_1;
  *piVar6 = (int)param_1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar8);
  }
  return iVar3;
}


