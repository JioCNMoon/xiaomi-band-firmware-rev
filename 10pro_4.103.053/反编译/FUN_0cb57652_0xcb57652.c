// FUN_0cb57652 @ 0xcb57652  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0cb57652(int param_1,short *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int *param_7,short *param_8,undefined4 param_9,undefined4 param_10,
            ushort *param_11,short *param_12,short *param_13,short *param_14,undefined2 *param_15)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  int iStack_64;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  int aiStack_54 [5];
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  
  aiStack_54[3] = 0;
  aiStack_54[4] = 0;
  uStack_40 = 0;
  if ((param_3 & 0xffff) < 0x21) {
    if (param_1 == 1) {
      sVar6 = *param_2;
      uVar1 = param_2[7];
    }
    else {
      if (8 < param_1 - 2U) {
        return 0;
      }
      sVar6 = *param_2;
      uVar1 = param_2[8];
    }
    iStack_64 = (int)sVar6;
    if (((((param_3 == 1) || (param_3 == 2)) || (param_3 == 4)) ||
        ((param_3 == 8 || (param_3 == 0x10)))) || ((param_3 == 0x20 || (param_3 == 0)))) {
      *param_8 = 1;
      *param_14 = 0;
      *param_12 = 0;
      *param_13 = 0;
      *param_15 = 0;
      aiStack_54[0] = 0;
      aiStack_54[1] = 0;
      aiStack_54[2] = 0;
      *param_11 = (ushort)((uint)(iStack_64 << 0x1e) >> 0x1f);
      if ((2 < param_1 - 8U) && ((uVar1 & 4) != 0)) {
        *param_12 = 1;
      }
      if ((uVar1 & 8) == 0) {
        sVar6 = *param_13;
      }
      else {
        sVar6 = 1;
      }
      *param_13 = sVar6;
      if (*param_12 == 1) {
        return 1;
      }
      if (sVar6 == 1) {
        return 1;
      }
      switch(param_1) {
      case 2:
        FUN_0cb57136(param_2,param_4,aiStack_54 + 3,param_10);
        break;
      case 3:
        FUN_0cb570d4(param_2,param_4,aiStack_54 + 3,param_10);
        break;
      case 4:
      case 5:
        FUN_0cb5718e(param_2,aiStack_54 + 3);
        break;
      case 6:
        FUN_0cb57382(param_2,aiStack_54 + 3);
        break;
      case 7:
        FUN_0cb57412(param_2,aiStack_54 + 3);
        break;
      case 8:
        FUN_0cb57532(param_2,aiStack_54 + 3);
        break;
      case 9:
        FUN_0cb574a2(param_2,aiStack_54 + 3);
        break;
      case 10:
        FUN_0cb575c2(param_2,aiStack_54 + 3);
        break;
      default:
        FUN_0cb5707a(param_2,param_4,uVar1 & 0x10,aiStack_54 + 3,param_10);
      }
      iVar2 = FUN_0cb56e60(param_5,auStack_3c);
      *param_15 = (short)iVar2;
      if ((iVar2 != 1) || (iVar2 = FUN_0cb56fa4(auStack_3c,aiStack_54 + 3), iVar2 != 0)) {
        piVar5 = param_7 + -1;
        piVar3 = aiStack_54;
        piVar7 = aiStack_54 + 3;
        do {
          iVar2 = *piVar7;
          piVar5 = piVar5 + 1;
          iVar8 = *piVar5;
          *piVar3 = iVar2;
          iVar2 = iVar2 - iVar8;
          *piVar7 = iVar2;
          if (0xea5e < iVar2 + 29999U) {
            *param_14 = 1;
          }
          piVar3 = piVar3 + 1;
          piVar7 = piVar7 + 1;
        } while (piVar5 != param_7 + 2);
        if (*param_14 == 1) {
          FUN_0cb56e3c(param_6);
          *param_7 = aiStack_54[0];
          param_7[1] = aiStack_54[1];
          param_7[2] = aiStack_54[2];
          uStack_5c = 0;
          uStack_58 = 0;
        }
        else {
          uStack_5c = CONCAT22((short)aiStack_54[4],(short)aiStack_54[3]);
          uStack_58 = (undefined2)uStack_40;
        }
        FUN_0cb53904(&uStack_5c,0x20,(int)*param_8,param_6);
        uVar4 = FUN_0cb583da(param_3,param_6,param_9);
        return uVar4;
      }
    }
  }
  return 0;
}


