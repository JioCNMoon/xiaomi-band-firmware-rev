// FUN_0c5df2e0 @ 0xc5df2e0  (thumb)

void FUN_0c5df2e0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3d8d4,0x2cc3d780,0);
  }
  else {
    if (*(int *)(param_2 + 0x2c) == 0) {
      uStack_4 = 0x2cc3d780;
      iVar5 = FUN_0ca4efc4();
      if (iVar5 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc3d8e8,apuStack_24);
      }
      return;
    }
    if (((*(uint *)(param_2 + 0x48) & 3) != 0) && (*(byte *)(param_2 + 0x46) - 1 < 2)) {
      switch(param_1) {
      case 1:
        iVar5 = 0;
        param_1 = 5;
        break;
      case 2:
        iVar5 = 0;
        param_1 = 6;
        break;
      case 3:
        FUN_0ca4ef40(6,0,0x2cc3d91c,0x2cc3d780);
        iVar5 = 0;
        param_1 = 9;
        *(undefined1 *)(param_2 + 0x46) = 3;
        break;
      case 4:
        FUN_0ca4ef40(6,0,0x2cc3d93c,0x2cc3d780);
        iVar5 = 0;
        param_1 = 10;
        *(undefined1 *)(param_2 + 0x46) = 3;
        break;
      case 5:
        FUN_0ca4ef40(6,0,0x2cc3d92c,0x2cc3d780);
        iVar5 = 0;
        param_1 = 0xd;
        *(undefined1 *)(param_2 + 0x46) = 3;
        break;
      case 6:
        iVar5 = FUN_0cb0349c();
        FUN_0ca4ef40(6,0,0x2cc3d94c,0x2cc3d780,iVar5);
        FUN_0cb03e74(&uStack_30,*(undefined4 *)(param_2 + 0x2c));
        *(uint *)(param_2 + 0x34) = uStack_30;
        *(int *)(param_2 + 0x38) = iStack_2c;
        *(int *)(param_2 + 0x3c) = uStack_28;
        *(undefined4 **)(param_2 + 0x40) = apuStack_24[0];
        param_1 = 0;
        *(undefined1 *)(param_2 + 0x30) = 1;
        *(undefined1 *)(param_2 + 0x46) = 3;
        break;
      case 7:
        iVar5 = 0;
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cc3d95c,0x2cc3d780,param_1);
        return;
      }
      iVar7 = 0;
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_30 = 0;
      apuStack_24[0] = (undefined4 *)0x0;
      FUN_0ca61a5c(1,&uStack_30);
      uVar1 = uStack_30 * 0x3e01;
      iVar8 = iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uVar2 = uStack_28 / 1000;
      uVar6 = uStack_30 * 0xf8040;
      bVar9 = CARRY4(uStack_30 * 999999,uStack_30);
      uVar3 = uStack_30 * 1000000;
      uStack_30 = uVar3 + uVar2;
      iStack_2c = iStack_2c +
                  (((iVar8 * 0x40 | uVar1 >> 0x1a) - iVar8) - (uint)(uVar6 < uVar1)) + (uint)bVar9 +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
      iVar8 = *(int *)(param_2 + 0x48);
      uStack_28._0_2_ = CONCAT11((char)param_1,(char)iVar5);
      if (-1 < iVar8 << 0x1f) goto LAB_0c5df260;
      iVar4 = *(int *)(param_2 + 0x4c);
      iVar8 = iVar7;
      if (iVar4 < 0) goto LAB_0c5df274;
      while (FUN_0c287554(iVar4,&uStack_30,uRam2ce0a784), iVar7 == 0) {
        while( true ) {
          iVar8 = *(int *)(param_2 + 0x48);
LAB_0c5df260:
          if (-1 < iVar8 << 0x1e) goto LAB_0c5df28c;
          iVar7 = 1;
          iVar8 = 1;
          iVar4 = *(int *)(param_2 + 0x50);
          if (-1 < iVar4) break;
LAB_0c5df274:
          FUN_0ca4ef40(3,0,0x2cc3d8a0,0x2cc3d780,iVar8,iVar4);
          if (iVar8 != 0) goto LAB_0c5df28c;
        }
      }
LAB_0c5df28c:
      if ((param_1 == 0) && (iVar5 - 1U < 100)) {
        iVar5 = *(int *)(param_2 + 0x54);
        if (iVar5 < 1) {
          FUN_0ca4ef40(3,0,0x2cc3d8bc,0x2cc3d780,iVar5);
        }
        else {
          FUN_0c287554(iVar5,&uStack_30,uRam2ce0a784);
          *(uint *)(param_2 + 0x58) = uStack_30;
          *(int *)(param_2 + 0x5c) = iStack_2c;
          *(int *)(param_2 + 0x60) = uStack_28;
          *(undefined4 **)(param_2 + 100) = apuStack_24[0];
        }
      }
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc3d8fc,0x2cc3d780,*(uint *)(param_2 + 0x48),(uint)*(byte *)(param_2 + 0x46)
                );
  }
  return;
}


