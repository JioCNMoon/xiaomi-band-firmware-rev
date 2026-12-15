// FUN_0c8f85d0 @ 0xc8f85d0  (thumb)

void FUN_0c8f85d0(int *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iStack_84;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == (int *)0x0) || (puVar9 = (undefined4 *)*param_1, puVar9 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccd4bfc,0x2ccd4a54,0x2ce040c4);
    return;
  }
  puVar3 = (undefined4 *)ps_record_2(1,0x4a4);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce040c4);
    return;
  }
  *(undefined1 *)(puVar3 + 2) = 0x3e;
  *puVar3 = *puVar9;
  iStack_84 = iRam20118c14;
  puVar3[0x127] = puVar9[0x126];
  if (iStack_84 != 0) {
    if (iRam20118c3c == 0) {
      iStack_84 = 1;
    }
    else if (iRam20118c64 == 0) {
      iStack_84 = 2;
    }
    else if (iRam20118c8c == 0) {
      iStack_84 = 3;
    }
    else if (iRam20118cb4 == 0) {
      iStack_84 = 4;
    }
    else if (iRam20118cdc == 0) {
      iStack_84 = 5;
    }
    else if (iRam20118d04 == 0) {
      iStack_84 = 6;
    }
    else if (iRam20118d2c == 0) {
      iStack_84 = 7;
    }
    else if (iRam20118d54 == 0) {
      iStack_84 = 8;
    }
    else {
      if (iRam20118d7c != 0) goto LAB_0c8f8664;
      iStack_84 = 9;
    }
  }
  if (puRam20118c08 == (undefined1 *)0x0) {
    if (*(char *)((int)puVar9 + 0x15) == '\0') {
      iVar7 = (int)puVar9 + 0x415;
      iVar5 = iVar7;
      FUN_0ca4ef40(6,0,0x2ccd4ca4,0x2ccd4a54,0x2ce040c4,iVar7);
      iVar4 = FUN_0ca4ea60(iVar7,0x2ccd4bf4);
      if (iVar4 == 0) {
        puRam20118c08 = (undefined1 *)ps_record_2(1,0xc);
        if (puRam20118c08 != (undefined1 *)0x0) {
          uVar8 = 0x2cc1d9d4;
          uVar1 = 0;
          goto LAB_0c8f86f6;
        }
      }
      else {
        puRam20118c08 = (undefined1 *)ps_record_2(1,0xc);
        if (puRam20118c08 != (undefined1 *)0x0) {
          uVar1 = 1;
          uVar8 = 0x2ccd4bf4;
LAB_0c8f86f6:
          FUN_0ca4ef40(6,0,0x2ccd4cc4,0x2ccd4a54,0x2ce040c4,uVar8,puRam20118c08);
          puVar2 = puRam20118c08;
          iStack_84 = iStack_84 * 0x28;
          *(undefined4 *)(puRam20118c08 + 4) = 0xc8f84d5;
          *puVar2 = uVar1;
          *(undefined4 *)(puVar2 + 8) = *puVar9;
          puVar3[1] = puVar2;
          puVar3[3] = 0;
          *(undefined4 *)(iStack_84 + 0x20118c34) = puVar9[0x126];
          uVar8 = FUN_0ca4e878(puVar9[3]);
          *(undefined4 *)(iStack_84 + 0x20118c24) = 0;
          *(undefined1 **)(iStack_84 + 0x20118c14) = puVar2;
          *(undefined4 *)(iStack_84 + 0x20118c18) = uVar8;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_64 = 0;
          uStack_50 = 0;
          uStack_3c = 0;
          FUN_0c8f8564(iVar7,0x2ccd4cdc,&uStack_64);
          FUN_0c8f8564(iVar7,0x2ccd4ce0,&uStack_50);
          FUN_0c8f8564(iVar7,0x2ccd4ce8,&uStack_3c);
          uVar8 = FUN_0ca4803c(&uStack_64);
          FUN_0ca4ef40(6,0,0x2ccd4cf8,0x2ccd4a54,0x2ce040c4,&uStack_64,uVar8);
          uVar8 = FUN_0ca4803c(&uStack_50);
          FUN_0ca4ef40(6,0,0x2ccd4d10,0x2ccd4a54,0x2ce040c4,&uStack_50,uVar8);
          FUN_0ca4ef40(6,0,0x2ccd4d28,0x2ccd4a54,0x2ce040c4,&uStack_3c);
          uStack_74 = 0;
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          iVar5 = FUN_0ca4803c(&uStack_50);
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          uStack_74 = CONCAT31(uStack_74._1_3_,(char)iVar5);
          iVar5 = FUN_0ca4803c(&uStack_64);
          if (iVar5 == 16000) {
            uVar6 = 16000;
          }
          else {
            uVar6 = 32000;
          }
          uStack_74 = CONCAT22(uVar6,(undefined2)uStack_74);
          iVar5 = FUN_0ca4eea8(&uStack_3c,0x2cc538e0,5);
          uVar6 = 0x803;
          if (iVar5 == 0) {
            uVar6 = 0x801;
          }
          uStack_70 = CONCAT22(uStack_70._2_2_,uVar6);
          FUN_0c912680(1,1,16000);
          uStack_68 = 0xc8f849d;
          FUN_0ca4ef40(3,0,0x2ccd4d3c,0x2ccd4a54,0x2ce040c4);
          uStack_6c = uRam20118c04;
          FUN_0c9cc338(&uStack_74);
          FUN_0c9cc380(uVar1,0xc8f84d5,16000,0x14);
          FUN_0ca57f88(*param_1);
          *param_1 = (int)puVar3;
          return;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce040c4,iVar5);
      puVar9 = (undefined4 *)*param_1;
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccd4c84,0x2ccd4a54,0x2ce040c4);
      puVar9 = (undefined4 *)*param_1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccd4c5c,0x2ccd4a54,0x2ce040c4,puRam20118c08);
    puVar9 = (undefined4 *)*param_1;
  }
LAB_0c8f8664:
  FUN_0ca57f88(puVar9);
  *param_1 = (int)puVar3;
  puVar3[1] = 0;
  puVar3[3] = 0xffffffff;
  return;
}


