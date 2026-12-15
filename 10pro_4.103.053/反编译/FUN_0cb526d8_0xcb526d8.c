// FUN_0cb526d8 @ 0xcb526d8  (thumb)

int FUN_0cb526d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,int param_5
                ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_0cb59d34();
  if (iVar1 != -0x8000) {
    iVar3 = param_5 + 4;
    iVar1 = FUN_0cb53a08(iVar3,1);
    if (iVar1 == 1) {
      iVar1 = (int)*param_4 + (int)*(short *)(param_5 + 4);
      iVar2 = (int)param_4[1] + (int)*(short *)(param_5 + 6);
      uStack_20 = CONCAT22(((ushort)iVar2 & 1) + (short)(iVar2 >> 1),
                           ((ushort)iVar1 & 1) + (short)(iVar1 >> 1));
      iVar1 = (int)param_4[2] + (int)*(short *)(param_5 + 8);
      uStack_1c = CONCAT22(uStack_1c._2_2_,((ushort)iVar1 & 1) + (short)(iVar1 >> 1));
      iVar1 = FUN_0cb51cc8(&uStack_20,param_5,param_6,param_7);
      func_0x0cbbb388(iVar3,param_4,6);
    }
    else {
      func_0x0cbbb388(iVar3,param_4,6);
      iVar1 = -1;
    }
  }
  return iVar1;
}


