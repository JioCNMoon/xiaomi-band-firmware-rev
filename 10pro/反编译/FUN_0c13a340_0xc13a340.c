// FUN_0c13a340 @ 0xc13a340  (thumb)

int FUN_0c13a340(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  
  puVar3 = (undefined4 *)screen_init(0x188);
  if (puVar3 == (undefined4 *)0x0) {
    return -0xc;
  }
  *(undefined2 *)(puVar3 + 0x38) = 0x400;
  *(undefined1 *)(puVar3 + 10) = 1;
  FUN_0c12a25c(puVar3 + 0x42,0);
  cache_add_internal_no_lock(puVar3 + 0x3a);
  cache_add_internal_no_lock(puVar3 + 0x3e);
  puVar1 = puRam200f4db8;
  *puVar3 = 0;
  puVar3[1] = puRam200f4dbc;
  puVar2 = puVar3;
  if (puVar1 != (undefined4 *)0x0) {
    *puRam200f4dbc = puVar3;
    puVar2 = puRam200f4db8;
  }
  puRam200f4db8 = puVar2;
  puRam200f4dbc = puVar3;
  puVar3[0x39] = param_2;
  *(undefined2 *)((int)puVar3 + 0x29) = 0x101;
  *(undefined1 *)((int)puVar3 + 0x2b) = 4;
  *(undefined4 **)(param_2 + 0xe4) = puVar3;
  FUN_0c130ab8(puVar3 + 0x1c,param_1 + 0x70,0x6c);
  puVar3[0x37] = *(undefined4 *)(param_2 + 0xdc);
  iVar4 = FUN_0c13a5b4(puVar3,*(undefined2 *)(param_1 + 0xe0),*(undefined2 *)(param_2 + 0xe0));
  if (iVar4 < 0) goto LAB_0c13a406;
  iVar4 = FUN_0c13aad0(puVar3,0);
  if (iVar4 < 0) {
LAB_0c13a400:
    FUN_0c13a750(puVar3);
LAB_0c13a406:
    list_data_click_cb(puVar3);
    return iVar4;
  }
  if (puVar3[0x18] == 0) {
    FUN_0c124180(0x2cb2ac9c,0xfa);
  }
  else {
    iVar4 = FUN_0c13aa0c(puVar3,0);
    if (iVar4 < 0) goto LAB_0c13a400;
    if (puVar3[0x10] != 0) {
      *param_3 = puVar3;
      return 0;
    }
  }
  FUN_0c124180(0x2cb2ac9c,0x10b);
  if (cRam00000037 != -1) {
    cRam00000037 = cRam00000037 + '\x01';
    return 0xf;
  }
  iVar4 = FUN_0c124180(0x2cb2ac9c,0x175,0);
  bVar7 = *(char *)(iVar4 + 0x28) - 1;
  if (bVar7 < 0xfe) {
    *(byte *)(iVar4 + 0x28) = bVar7;
    if (bVar7 != 0) {
      return iVar4;
    }
    iVar4 = apply_touchpad_gesture();
    return iVar4;
  }
  iVar4 = FUN_0c124180(0x2cb2ac9c,0x18a,0);
  uVar9 = (uint)*(byte *)(iVar4 + 0x28);
  if (uVar9 == 0) {
    FUN_0c141b40();
    if (*(char *)(iVar4 + 0x2b) != '\x03') {
      if (*(char *)(iVar4 + 0x2b) != '\x02') {
LAB_0c13a4dc:
        list_data_click_cb(iVar4);
        truncated();
        return 0;
      }
      if (*(char *)(iVar4 + 0x29) == '\x01') {
        piVar5 = *(int **)(iVar4 + 0x180);
        if (piVar5 != (int *)0x0) {
          piVar10 = (int *)*piVar5;
          GDi(piVar5 + -0x5f);
          while (piVar10 != (int *)0x0) {
            iVar11 = *piVar10;
            GDi(piVar10 + -0x5f);
            piVar10 = (int *)iVar11;
          }
        }
        *(undefined1 *)(iVar4 + 0x17c) = 0;
        goto LAB_0c13a4dc;
      }
      goto LAB_0c13a4fe;
    }
  }
  else {
    FUN_0c124180(0x2cb2acc0,0x3c,0);
  }
  FUN_0c124180(0x2cb2acc0,0x44,uVar9);
LAB_0c13a4fe:
  uVar12 = FUN_0c124180(0x2cb2acc0,0x4e);
  psVar6 = (short *)((ulonglong)uVar12 >> 0x20);
  if (*psVar6 == 1) {
    if (uVar9 < 4) {
      return -0x16;
    }
    iVar11 = *(int *)((int)uVar12 + 4);
    FUN_0c141b40();
    iVar4 = format_time(iVar11,psVar6);
    if (iVar4 == 0) {
      truncated();
      *(undefined4 *)(iVar11 + 0xdc) = 0xffffffff;
      if ((char)psVar6[1] == '\0') {
        iVar4 = 3;
        uVar8 = 2;
      }
      else {
        iVar4 = 2;
        uVar8 = 1;
      }
      *(undefined1 *)(iVar11 + 0x2a) = uVar8;
      FUN_0c130ab8(iVar11 + 0x70,iVar4 + (int)psVar6,0x6c);
      *(undefined1 *)(iVar11 + 0x2b) = 1;
      return 0;
    }
  }
  else {
    FUN_0c124180(0x2cb2ace8,0x3a,0);
  }
  truncated();
  return -0x62;
}


