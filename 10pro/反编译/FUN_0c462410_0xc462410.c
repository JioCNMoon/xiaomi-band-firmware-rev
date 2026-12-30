// FUN_0c462410 @ 0xc462410  (thumb)

void FUN_0c462410(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_3 != 0) && (param_2 != 0)) {
    uRam20110ce0 = 1;
    iRam20110cd4 = param_2;
    iVar1 = func_0x0c4c9578(param_2);
    if (iVar1 != 0) {
      func_0x0c4c8628(iVar1,0x122,0x6e);
    }
    func_0x0c4c7eb8(param_2);
    func_0x0c4c80e8(param_2,0x40);
    func_0x0c4c9318(param_2,0x122,0);
    func_0x0c4c83f8(param_2,0xf2,0);
    func_0x0c4c8500(param_2,0x7fff,0);
    uStack_18 = CONCAT13(uStack_18._3_1_,0x330000);
    uStack_18 = CONCAT22(uStack_18._2_2_,0x3333);
    func_0x0c4c8cb8(param_2,uStack_18,0);
    func_0x0c4c8770(param_2,1,0);
    uStack_14 = CONCAT13(uStack_14._3_1_,0x440000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0x4444);
    func_0x0c4c7b10(param_2,uStack_14,0);
    func_0x0c4c9188(param_2,2,0,0x18);
    uVar2 = FUN_0c9db048(uRam20110cd8,uRam20110cdc,0);
    FUN_0c46fbdc(param_2,uVar2);
    backIn(&UNK_0c5223c1);
    return;
  }
  FUN_0c130d20(3,0x2cb9c58c,0x2cb9d7e0,0x2cd213a0);
  return;
}


