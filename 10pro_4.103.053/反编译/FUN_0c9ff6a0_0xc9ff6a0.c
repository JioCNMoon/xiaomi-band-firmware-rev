// FUN_0c9ff6a0 @ 0xc9ff6a0  (thumb)

int FUN_0c9ff6a0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *unaff_r4;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r11;
  bool bVar11;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [4];
  ushort uStack_64;
  byte bStack_62;
  byte bStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ushort uStack_58;
  byte bStack_56;
  undefined1 auStack_54 [16];
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uVar5;
  
  piVar1 = (int *)FUN_0ca58054(0x20);
  if (piVar1 == (int *)0x0) {
    return -0xc;
  }
  puVar8 = param_3;
  if (param_2 < 0x100) {
    if (param_3 == (undefined4 *)0x0) goto LAB_0c9ff868;
    *(char *)(piVar1 + 1) = (char)param_2;
    *piVar1 = (int)param_3;
    if ((code *)*param_3 == (code *)0x0) goto LAB_0c9ff874;
    unaff_r11 = (*(code *)*param_3)(param_3,auStack_68);
    iVar3 = unaff_r11;
    if (unaff_r11 < 0) goto LAB_0c9ff82c;
    if (bStack_62 <= param_2) {
      FUN_0ca3dfe4(0x2ccf7fbc,0x771,0);
LAB_0c9ff848:
      FUN_0ca3dfe4(0x2ccf7fbc,0x58e);
      unaff_r4 = piVar1;
      goto LAB_0c9ff852;
    }
    piVar1[6] = bStack_61 + 1;
    iVar2 = FUN_0ca58054((bStack_61 + 1) * 0x50);
    piVar1[5] = iVar2;
    if (iVar2 == 0) goto LAB_0c9ff82c;
    if (piVar1[6] == 0) {
      puStack_6c = (undefined4 *)0xffffffff;
      puVar7 = (undefined4 *)0x0;
    }
    else {
      iVar2 = 0;
      puStack_6c = (undefined4 *)0xffffffff;
      puVar7 = (undefined4 *)0x0;
      puVar6 = puStack_6c;
      do {
        puStack_6c = puVar6;
        puVar8 = puVar7;
        iVar3 = FUN_0c9fec2c(piVar1,&uStack_60,puStack_6c);
        if (iVar3 < 0) goto LAB_0c9ff8a2;
        uVar10 = (uint)bStack_56;
        unaff_r11 = FUN_0ca41fbc(piVar1[5] + iVar2,0,uVar10 * 0x48);
        uVar5 = uStack_60;
        if (unaff_r11 != 0) goto LAB_0c9ff886;
        *(int **)(piVar1[5] + iVar2 + 0x48) = piVar1;
        func_0x0cbbb510(uStack_60,0,uStack_5c);
        if (4 < uVar10) goto LAB_0c9ff892;
        *(uint *)(piVar1[5] + iVar2 + 0x14) = (uint)uStack_64 * (uint)uStack_58;
        *(uint *)(piVar1[5] + iVar2 + 0x18) = uVar10 * *(int *)(piVar1[5] + iVar2 + 0x14);
        *(undefined4 *)(piVar1[5] + iVar2 + 0x1c) = uVar5;
        if ((puVar8 == (undefined4 *)0x0) && (1 < uVar10)) {
          uVar9 = 1;
          unaff_r11 = 0x80;
          do {
            if (*piVar1 == 0) goto LAB_0c9ff848;
            if (*(int *)(*piVar1 + 4) == 0) goto LAB_0c9ff85e;
            iStack_3c = (uVar9 & 0xff) << 0x10;
            puStack_44 = puVar8;
            puStack_40 = puVar8;
            puStack_38 = puVar8;
            puStack_34 = puVar8;
            puStack_30 = puVar8;
            puStack_2c = puVar8;
            iVar3 = (**(code **)(*piVar1 + 4))(*piVar1,(char)piVar1[1],&puStack_44);
            if (iVar3 < 0) goto LAB_0c9ff826;
            bVar4 = 0;
            bVar11 = (bool)isCurrentModePrivileged();
            if (bVar11) {
              uVar5 = getBasePriority();
              bVar4 = (byte)uVar5;
            }
            bVar11 = (bool)isCurrentModePrivileged();
            if (bVar11) {
              setBasePriority(0x80);
            }
            if (piVar1[6] == 0) goto LAB_0c9ff87e;
            puStack_2c = *(undefined4 **)(piVar1[5] + 0x4c);
            bVar11 = (bool)isCurrentModePrivileged();
            if (bVar11) {
              setBasePriority((uint)bVar4);
            }
            iVar3 = piVar1[5];
            bVar11 = puStack_44 != *(undefined4 **)(iVar3 + 0x1c);
            if (bVar11) {
              iVar3 = iVar3 + uVar9 * 4;
            }
            uVar9 = uVar9 + 1;
            if (bVar11) {
              *(undefined4 **)(iVar3 + 0x1c) = puStack_44;
            }
          } while (uVar9 < uVar10);
        }
        puVar6 = (undefined4 *)((int)puStack_6c + 1);
        puVar7 = (undefined4 *)((int)puVar8 + 1);
        iVar2 = iVar2 + 0x50;
        puStack_6c = puVar8;
      } while (puVar7 < (undefined4 *)piVar1[6]);
    }
    if (bStack_62 < 2) {
      FUN_0ca46938(auStack_54,0x10,0x2ccf7fdc,param_1);
    }
    else {
      FUN_0ca46938(auStack_54,0x10,0x2ccf7fe8,param_1,param_2);
    }
    iVar3 = FUN_0c9ffbfc(auStack_54,0x2ce25f58,0x1b6,piVar1);
    puVar8 = puVar7;
    if (-1 < iVar3) {
      param_3[0x16] = piVar1;
      return 0;
    }
  }
  else {
LAB_0c9ff852:
    piVar1 = unaff_r4;
    FUN_0ca3dfe4(0x2ccf7fbc,0x762,0);
LAB_0c9ff85e:
    FUN_0ca3dfe4(0x2ccf7fbc,0x58f);
    unaff_r4 = piVar1;
LAB_0c9ff868:
    piVar1 = unaff_r4;
    FUN_0ca3dfe4(0x2ccf7fbc,0x763,puVar8);
LAB_0c9ff874:
    FUN_0ca3dfe4(0x2ccf7fbc,0x769);
LAB_0c9ff87e:
    FUN_0ca3dfe4(0x2ccf7fbc,0xcb);
LAB_0c9ff886:
    FUN_0ca3dfe4(0x2ccf7fbc,0x78e,0);
LAB_0c9ff892:
    iVar3 = FUN_0ca3dfe4(0x2ccf7fbc,0x797,unaff_r11);
  }
LAB_0c9ff8a2:
  if (puVar8 != (undefined4 *)0x0) {
    iVar2 = (int)puStack_6c * 0x50;
    do {
      puStack_6c = (undefined4 *)((int)puStack_6c + -1);
      FUN_0ca420b8(piVar1[5] + iVar2);
      iVar2 = iVar2 + -0x50;
    } while (puStack_6c != (undefined4 *)0xffffffff);
  }
LAB_0c9ff826:
  FUN_0ca57f88(piVar1[5]);
LAB_0c9ff82c:
  FUN_0ca57f88(piVar1);
  return iVar3;
}


