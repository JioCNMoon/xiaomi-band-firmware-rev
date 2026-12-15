// FUN_0c890c88 @ 0xc890c88  (thumb)

void FUN_0c890c88(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xb0);
  if (((*(char *)(iVar2 + 0x98) == '\x02') && (*(int *)(iVar2 + 0x9c) != 0)) &&
     (param_3 < *(uint *)(iVar2 + 0x54))) {
    uVar1 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar1,*(undefined4 *)(iVar2 + 0xa0));
    func_0x0c597238(uVar1,0x7fff,0);
    func_0x0c596f60(uVar1,0);
    func_0x0c597110(uVar1,0);
    func_0x0c597288(uVar1,0);
    func_0x0c5975c0(uVar1,0);
    func_0x0c595bc8(uVar1,0);
    func_0x0c596568(uVar1,0);
    func_0x0c595d88(uVar1,0);
    func_0x0c597290(uVar1,*(undefined1 *)(iVar2 + 0xa4),*(undefined4 *)(iVar2 + 0xa8),
                    *(undefined4 *)(iVar2 + 0xac));
    FUN_0c875458(uVar1,*(undefined4 *)(iVar2 + 0x9c));
    func_0x0c596cf0(uVar1,2);
    func_0x0c5964b8(uVar1,0x4010);
    func_0x0c596cf0(uVar1,0x40000000);
    (*(code *)0x2c6c0d)(uVar1,&UNK_0c897229,7,param_1);
    return;
  }
  return;
}


