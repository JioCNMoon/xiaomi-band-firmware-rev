// FUN_0c848e90 @ 0xc848e90  (thumb)

byte *******
FUN_0c848e90(int param_1,byte *******param_2,byte *******param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte bVar1;
  ushort uVar2;
  byte *******pppppppbVar3;
  byte *******pppppppbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *******pppppppbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int iStack_60;
  int aiStack_5c [2];
  byte ******ppppppbStack_54;
  byte ******ppppppbStack_50;
  int iStack_4c;
  byte ******ppppppbStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte ******ppppppbStack_28;
  byte ******ppppppbStack_24;
  
  if (param_3 == param_2) {
    return param_2;
  }
  uVar2 = *(ushort *)(param_1 + 0xc);
  uVar8 = uVar2 & 0x1f0;
  bVar1 = *(byte *)param_2;
  uStack_30 = uVar8;
  if (bVar1 == 0x3f) {
    if ((((uVar2 & 0x1f0) != 0) || (param_3 == (byte *******)((int)param_2 + 1))) ||
       (*(byte *)((int)param_2 + 1) != 0x3f)) {
      uStack_34 = param_6;
      uStack_38 = param_5;
      uStack_30 = 1;
      FUN_0c30d394(param_1,0,1,param_4);
      return (byte *******)((int)param_2 + 1);
    }
    uVar5 = 1;
  }
  else {
    if (0x3f < bVar1) {
      if (bVar1 != 0x7b) {
        return param_2;
      }
      param_2 = (byte *******)((int)param_2 + 1);
      pppppppbVar4 = &ppppppbStack_28;
      uVar6 = param_4;
      pppppppbVar3 = (byte *******)FUN_0c847f70(param_2,param_3);
      if ((param_2 != pppppppbVar3) && (param_3 != pppppppbVar3)) {
        uVar6 = (uint)*(byte *)pppppppbVar3;
        if (uVar6 == 0x2c) {
          param_2 = (byte *******)((int)pppppppbVar3 + 1);
          if (param_3 != param_2) {
            if (*(byte *)((int)pppppppbVar3 + 1) == 0x7d) {
              param_2 = (byte *******)((int)pppppppbVar3 + 2);
              if ((((uVar2 & 0x1f0) == 0) && (param_3 != param_2)) &&
                 (*(byte *)((int)pppppppbVar3 + 2) == 0x3f)) {
                uStack_34 = param_6;
                uStack_38 = param_5;
                uStack_30 = 0;
                FUN_0c30d394(param_1,ppppppbStack_28,0xffffffff,param_4);
                return (byte *******)((int)pppppppbVar3 + 3);
              }
              pppppppbVar4 = (byte *******)0xffffffff;
            }
            else {
              uVar6 = 0xffffffff;
              pppppppbVar4 = &ppppppbStack_24;
              ppppppbStack_24 = (byte ******)0xffffffff;
              pppppppbVar3 = (byte *******)FUN_0c847f70(param_2,param_3);
              if (((param_2 == pppppppbVar3) || (param_3 == pppppppbVar3)) ||
                 ((uVar6 = (uint)*(byte *)pppppppbVar3, uVar6 != 0x7d ||
                  (param_2 = (byte *******)((int)pppppppbVar3 + 1),
                  pppppppbVar4 = (byte *******)ppppppbStack_24,
                  (int)ppppppbStack_24 < (int)ppppppbStack_28)))) goto LAB_0c8490ac;
              if ((((uVar2 & 0x1f0) == 0) && (param_3 != param_2)) &&
                 (*(byte *)((int)pppppppbVar3 + 1) == 0x3f)) {
                uStack_34 = param_6;
                uStack_38 = param_5;
                FUN_0c30d394(param_1,ppppppbStack_28,ppppppbStack_24,param_4);
                return (byte *******)((int)pppppppbVar3 + 2);
              }
            }
LAB_0c848f44:
            uStack_34 = param_6;
            uStack_30 = 1;
            uStack_38 = param_5;
            FUN_0c30d394(param_1,ppppppbStack_28,pppppppbVar4,param_4);
            return param_2;
          }
        }
        else if (uVar6 == 0x7d) {
          param_2 = (byte *******)((int)pppppppbVar3 + 1);
          pppppppbVar4 = (byte *******)ppppppbStack_28;
          if ((((uVar2 & 0x1f0) == 0) && (param_3 != param_2)) &&
             (*(byte *)((int)pppppppbVar3 + 1) == 0x3f)) {
            uStack_34 = param_6;
            uStack_38 = param_5;
            uStack_30 = 0;
            FUN_0c30d394(param_1,ppppppbStack_28,ppppppbStack_28,param_4);
            return (byte *******)((int)pppppppbVar3 + 2);
          }
          goto LAB_0c848f44;
        }
      }
LAB_0c8490ac:
      uVar9 = 0xc8490b1;
      uVar10 = heapcheck();
      pppppppbVar3 = (byte *******)((ulonglong)uVar10 >> 0x20);
      uVar5 = (undefined4)uVar10;
      if (pppppppbVar4 == pppppppbVar3) {
        return pppppppbVar3;
      }
      pppppppbVar7 = (byte *******)((int)pppppppbVar3 + 1);
      ppppppbStack_54 = (byte ******)param_2;
      ppppppbStack_50 = (byte ******)param_3;
      iStack_4c = param_1;
      ppppppbStack_48 = (byte ******)&ppppppbStack_28;
      uStack_44 = param_4;
      uStack_40 = uVar8;
      uStack_3c = uVar9;
      if (*(char *)pppppppbVar3 != '*') {
        if (pppppppbVar7 == pppppppbVar4) {
          return pppppppbVar3;
        }
        if (*(char *)pppppppbVar3 != '\\') {
          return pppppppbVar3;
        }
        if (*(char *)((int)pppppppbVar3 + 1) != '{') {
          return pppppppbVar3;
        }
        pppppppbVar7 = (byte *******)((int)pppppppbVar3 + 2);
        iStack_60 = 0;
        pppppppbVar3 = (byte *******)FUN_0c847f70(pppppppbVar7,pppppppbVar4,&iStack_60);
        if ((pppppppbVar3 != pppppppbVar7) && (pppppppbVar3 != pppppppbVar4)) {
          if (*(char *)pppppppbVar3 == ',') {
            aiStack_5c[0] = -1;
            pppppppbVar3 = (byte *******)
                           FUN_0c847f70((byte *******)((int)pppppppbVar3 + 1),pppppppbVar4,
                                        aiStack_5c);
            if (((((pppppppbVar4 != pppppppbVar3) &&
                  (pppppppbVar4 != (byte *******)((int)pppppppbVar3 + 1))) &&
                 (*(char *)pppppppbVar3 == '\\')) && (*(char *)((int)pppppppbVar3 + 1) == '}')) &&
               ((aiStack_5c[0] == -1 || (iStack_60 <= aiStack_5c[0])))) {
              FUN_0c30d394(uVar5,iStack_60,aiStack_5c[0],uVar6,uStack_38,uStack_34,1);
              return (byte *******)((int)pppppppbVar3 + 2);
            }
          }
          else if (((pppppppbVar4 != (byte *******)((int)pppppppbVar3 + 1)) &&
                   (*(char *)pppppppbVar3 == '\\')) && (*(char *)((int)pppppppbVar3 + 1) == '}')) {
            FUN_0c30d394(uVar5,iStack_60,iStack_60,uVar6,uStack_38,uStack_34,1);
            return (byte *******)((int)pppppppbVar3 + 2);
          }
        }
        uVar5 = heapcheck();
      }
      FUN_0c30d394(uVar5,0,0xffffffff);
      return pppppppbVar7;
    }
    if (bVar1 == 0x2a) {
      if ((((uVar2 & 0x1f0) != 0) || (param_3 == (byte *******)((int)param_2 + 1))) ||
         (*(byte *)((int)param_2 + 1) != 0x3f)) {
        uStack_34 = param_6;
        uStack_30 = 1;
        uStack_38 = param_5;
        FUN_0c30d394(param_1,0,0xffffffff,param_4);
        return (byte *******)((int)param_2 + 1);
      }
      uVar5 = 0xffffffff;
    }
    else {
      if (bVar1 != 0x2b) {
        return param_2;
      }
      if ((((uVar2 & 0x1f0) != 0) || (param_3 == (byte *******)((int)param_2 + 1))) ||
         (*(byte *)((int)param_2 + 1) != 0x3f)) {
        uStack_34 = param_6;
        uStack_38 = param_5;
        uStack_30 = 1;
        FUN_0c30d394(param_1,1,0xffffffff,param_4);
        return (byte *******)((int)param_2 + 1);
      }
      uVar5 = 0xffffffff;
      uVar8 = 1;
    }
  }
  uStack_34 = param_6;
  uStack_38 = param_5;
  FUN_0c30d394(param_1,uVar8,uVar5);
  return (byte *******)((int)param_2 + 2);
}


