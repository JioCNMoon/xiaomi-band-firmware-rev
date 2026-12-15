// FUN_0c0c4aee @ 0xc0c4aee  (thumb)

undefined4 FUN_0c0c4aee(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  bool in_ZR;
  bool in_CY;
  int iVar11;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (!in_CY || in_ZR) {
    iVar11 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    iVar1 = FUN_0c0c3bf0();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar6 = 0;
    if (iVar1 == 1) {
      uVar10 = 4;
    }
    else {
      uVar10 = 0xb;
    }
    uVar7 = 0;
    uVar8 = 0;
    do {
      FUN_0c0c3a68(param_1);
      FUN_0c0c4aa4(param_1,uVar8);
      if (param_2 == 0) {
        pbVar9 = *(byte **)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc);
        FUN_0c0c45b8(param_1,0x9f,&uStack_2c,3);
        if (((uStack_2c & 0xff) == (uint)*pbVar9) && (uStack_2c._1_1_ == pbVar9[1])) {
          uVar2 = (uint)pbVar9[2];
          uVar4 = uStack_2c >> 0x10 & 0xff;
LAB_0c0c4b68:
          if (uVar4 == uVar2) goto LAB_0c0c4bf8;
        }
LAB_0c0c4b72:
        if (uVar7 != 0) goto LAB_0c0c4b76;
      }
      else {
        if (param_2 == 1) {
          if (param_1 != 0) {
            FUN_0c0ee2b0(0,0x200a3c64,0x200a8dc6,param_1,iVar11);
            func_0x0c0eec3c(0x200a8da6,0x734,0x200a5e71);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          FUN_0c0c3b9c(0);
          uVar2 = 0xbe57ec1c;
          uVar4 = uRam280c0000;
          goto LAB_0c0c4b68;
        }
        if (param_1 != 0) {
          FUN_0c0ee2b0(0,0x200a3c64,0x200a8d85,param_1,iVar11);
          func_0x0c0eec3c(0x200a8d64,0x77e,0x200a5e71);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        FUN_0c0c3b9c(0);
        iVar5 = 0;
        piVar3 = (int *)0x200a8d34;
        do {
          if (*(int *)(iVar5 + 0x28e9e400) != *piVar3) goto LAB_0c0c4b72;
          iVar5 = iVar5 + 4;
          piVar3 = piVar3 + 1;
        } while (iVar5 != 0x30);
LAB_0c0c4bf8:
        if (uVar7 == 0) {
          uVar6 = uVar8;
        }
        uVar7 = uVar7 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar10);
    if (uVar7 != 0) {
LAB_0c0c4b76:
      if (uVar7 == 2) {
        if (iVar1 == 1) {
          if (uVar6 < 2) {
            uVar6 = 1;
            uVar7 = 0;
          }
        }
        else {
          if (iVar1 == 2) {
            uVar10 = *(byte *)(param_1 + 0x200b8ef6) + 3;
          }
          else {
            uVar10 = 5;
          }
          if ((uVar6 <= uVar10) && (uVar10 < uVar6 + 2)) {
            uVar7 = 0;
            uVar6 = uVar10;
          }
        }
      }
      FUN_0c0c4aa4(param_1,uVar6 + (uVar7 >> 1));
      return 0;
    }
  }
  return 1;
}


