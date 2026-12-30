// FUN_0c477b28 @ 0xc477b28  (thumb)

void FUN_0c477b28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [22];
  undefined1 auStack_2a [22];
  
  iVar1 = FUN_0c2ff13c(2,6,0);
  if (-1 < iVar1) {
    func_0x0c4349c0(auStack_40,0,0x28);
    FUN_0c0669c8(auStack_40,param_1,0x10);
    iVar2 = FUN_0c2fe1b4(iVar1,0x714,auStack_40);
    if (iVar2 == 0) {
      func_0x0c4349f0(param_2,auStack_2a,6);
    }
    FUN_0c2fdba4(iVar1);
  }
  return;
}


