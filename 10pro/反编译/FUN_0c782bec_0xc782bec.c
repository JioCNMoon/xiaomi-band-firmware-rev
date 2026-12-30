// FUN_0c782bec @ 0xc782bec  (thumb)

undefined4 FUN_0c782bec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uStack_20 = *(undefined4 *)(param_2 + 0x10);
  uStack_28 = *(undefined4 *)(param_2 + 8);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  uStack_1c = 0;
  FUN_0c7866b8();
  iVar1 = FUN_0c784f18(&uStack_28);
  iVar2 = FUN_0c7897f0(6,6,iVar1 * 0xa4 + 4);
  if (iVar2 == 0) {
    FUN_0c7866dc();
    uVar3 = 0xffffffff;
  }
  else {
    *(short *)(iVar2 + 0xc) = (short)iVar1;
    if (iVar1 != 0) {
      FUN_0c784f88(iVar2 + 0x10,&uStack_28);
    }
    FUN_0c7866dc();
    FUN_0c78aa74(iVar2,param_1);
    FUN_0c78982c(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


