// FUN_0ca6b628 @ 0xca6b628  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6b75e) */

undefined4 FUN_0ca6b628(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar7;
  
  iVar4 = iRam200b8060;
  if (((param_3 == (undefined4 *)0x0) || ((1 < param_1 - 1U && (param_1 != 5)))) ||
     ((param_2 != (int *)0x0 && ((*param_2 == 1 && (0x3f < (uint)param_2[1])))))) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
  }
  else {
    piVar10 = (int *)(*(int *)(iRam200b8060 + 8) + 0x3c);
    iVar8 = *piVar10;
    *piVar10 = iVar8 + 1;
    puVar3 = puRam20135910;
    if (iVar8 < 0x20) {
      uVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (puRam20135910 != (undefined4 *)0x0) {
        if ((undefined4 *)*puRam20135910 == (undefined4 *)0x0) {
          uRam20135914 = 0;
        }
        puVar2 = (undefined4 *)*puRam20135910;
        *puRam20135910 = 0;
        puRam20135910 = puVar2;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar6 & 0xff);
        }
        uVar9 = 1;
LAB_0ca6b690:
        puVar3 = (undefined4 *)func_0x0cbbb510(puVar3,0,0x70);
        *(undefined1 *)(puVar3 + 2) = uVar9;
        bVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar5 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        *puVar3 = 0;
        puVar2 = puVar3;
        if (puRam20135908 != (undefined4 *)0x0) {
          *puRam2013590c = puVar3;
          puVar2 = puRam20135908;
        }
        puRam20135908 = puVar2;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
        puRam2013590c = puVar3;
        puVar3[1] = param_1;
        *(undefined1 *)((int)puVar3 + 9) = 1;
        uVar7 = *(undefined4 *)(iVar4 + 0x34);
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[3] = uVar7;
        if (param_2 == (int *)0x0) {
          puVar3[0x10] = puVar3;
          puVar3[0x11] = 0;
          puVar3[0xe] = 1;
          puVar3[0xf] = 0xe;
          puVar3[0x12] = 0;
          *param_3 = puVar3;
        }
        else {
          iVar11 = param_2[1];
          iVar4 = param_2[2];
          iVar8 = param_2[3];
          puVar3[0xe] = *param_2;
          puVar3[0xf] = iVar11;
          puVar3[0x10] = iVar4;
          puVar3[0x11] = iVar8;
          puVar3[0x12] = param_2[4];
          *param_3 = puVar3;
        }
        return 0;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
      puVar3 = (undefined4 *)FUN_0ca57fd4(0x70,0x20135910,uVar6 & 0xff,0,param_4);
      if (puVar3 != (undefined4 *)0x0) {
        uVar9 = 0;
        goto LAB_0ca6b690;
      }
      *piVar10 = *piVar10 + -1;
    }
    else {
      *piVar10 = *piVar10 + -1;
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0xb;
  }
  return 0xffffffff;
}


