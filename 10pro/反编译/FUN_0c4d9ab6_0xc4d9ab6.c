// FUN_0c4d9ab6 @ 0xc4d9ab6  (thumb)

void FUN_0c4d9ab6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c4c83f8(param_1,param_3,param_3,param_4,param_4);
  iVar1 = FUN_0c4d3708(*(undefined4 *)(param_2 + 0x20));
  if (iVar1 != 0) {
    uVar2 = FUN_0c9a0594(param_1);
    uRam20114bdc = uVar2;
    FUN_0c988340(uVar2,0xf0004,&UNK_0c599b35,param_2);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c9188(uVar2,1,0);
    FUN_0c9a13dc(uVar2,1);
    FUN_0c4d97cc(uVar2,param_2,0);
    return;
  }
  FUN_0c130d20(3,0x2cbb8f48,0x2cb7aa24,0x2cd2a484);
  return;
}


