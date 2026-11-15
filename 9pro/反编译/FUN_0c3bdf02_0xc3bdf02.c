//  @ 0xc3bdf02  (thumb)

void FUN_0c3bdf02(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  
  iVar4 = (**(code **)(param_1 + 0x5c))(param_1,*(undefined4 *)(param_1 + 0x48));
  if (-1 < iVar4) {
    bVar1 = *(byte *)(param_1 + 0x93);
    uVar8 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      *(byte *)(param_1 + 0x93) = bVar1 | 4;
      while (iVar5 = func_0x0c1c073c(param_1,uVar8), iVar5 != 0) {
        iVar6 = func_0x0c468b4c(*(undefined4 *)(iVar5 + 0x1c));
        if (iVar6 == 0) {
          func_0x0c1c2784(iVar5);
        }
        else {
          uVar8 = (uint)(short)((short)uVar8 + 1);
        }
      }
      if (param_2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)(short)((*(short *)(param_1 + 0x84) + *(short *)(param_1 + 0x80) + -1) -
                            *(short *)(param_1 + 0x82));
        if (param_2 <= iVar5) {
          iVar5 = (int)(short)((short)param_2 + -1);
        }
      }
      *(short *)(param_1 + 0x80) = (short)iVar5;
      *(undefined2 *)(param_1 + 0x82) = 0;
      *(undefined2 *)(param_1 + 0x86) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined2 *)(param_1 + 0x8c) = 0;
      *(short *)(param_1 + 0x84) = (short)iVar4;
      iVar4 = 0;
      for (; iVar5 < *(short *)(param_1 + 0x84); iVar5 = (int)(short)((short)iVar5 + 1)) {
        uVar7 = (**(code **)(param_1 + 0x4c))(param_1,iVar5,*(undefined4 *)(param_1 + 0x48));
        iVar6 = FUN_0c3bdedc(param_1,uVar7);
        if ((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 8), iVar6 == 0)) {
          iVar6 = FUN_0c3bc5fc(param_1);
          if ((iVar6 != 0) && (iVar6 = FUN_0c3bbb72(), iVar6 == 0)) {
            *(short *)(param_1 + 0x82) = (short)iVar5 + -1;
            break;
          }
          iVar6 = (**(code **)(param_1 + 0x50))(param_1,iVar5,*(undefined4 *)(param_1 + 0x48));
        }
        else {
          func_0x0c1d8498();
          FUN_0c3bdd6c(iVar6,param_1);
          (**(code **)(param_1 + 0x54))(param_1,iVar6,iVar5,*(undefined4 *)(param_1 + 0x48));
        }
        if (iVar5 == param_2) {
          iVar4 = iVar6;
        }
        func_0x0c1bc880(param_1);
      }
      FUN_0c3bcbf0(param_1);
      bVar9 = *(short *)(param_1 + 0x84) == iVar5;
      if (bVar9) {
        iVar5 = iVar5 + -1;
      }
      if (bVar9) {
        *(short *)(param_1 + 0x82) = (short)iVar5;
      }
      *(byte *)(param_1 + 0x93) = *(byte *)(param_1 + 0x93) & 0xf9 | 2;
      if ((param_2 != 0) && (iVar4 != 0)) {
        sVar2 = *(short *)(iVar4 + 0x16);
        sVar3 = func_0x0c1ba18c(param_1,0);
        func_0x0c1c2cd0(param_1,0,(int)(short)(sVar2 - sVar3));
      }
      func_0x0c1bb38a(param_1);
    }
  }
  return;
}


