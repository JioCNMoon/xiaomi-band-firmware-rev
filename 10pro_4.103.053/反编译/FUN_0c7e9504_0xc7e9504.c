// FUN_0c7e9504 @ 0xc7e9504  (thumb)

void FUN_0c7e9504(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c8753e0();
  if (iVar1 != 0) {
    func_0x0c596248(iVar1,0xa0,0x58);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x1f0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x1f1f);
    FUN_0c87552c(iVar1,uStack_1c);
    FUN_0c875458(iVar1,0x2cc46ffc);
    func_0x0c595d88(param_1,0);
    func_0x0c5964b8(param_1,0x10);
    func_0x0c597290(iVar1,5,0,0xfffffffc);
    *(int *)(iVar1 + 0x18) = param_2;
    func_0x0c595e50(iVar1,&UNK_0c7ea245,0,param_3);
    *(int *)(param_2 + 0x28) = iVar1;
  }
  return;
}


