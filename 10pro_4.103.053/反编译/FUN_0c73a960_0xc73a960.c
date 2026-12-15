// FUN_0c73a960 @ 0xc73a960  (thumb)

undefined4 FUN_0c73a960(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c595bb0();
  func_0x0c597208(uVar1,0);
  func_0x0c596f60(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0xc,0);
  func_0x0c596248(uVar1,0x130,0x200007d1);
  func_0x0c5964b8(uVar1,0x10);
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar2 = func_0x0c597170(uVar1);
    func_0x0c595c20(uVar2,param_2);
    func_0x0c596930(uVar2,iRam2010cb3c + 4,0);
    func_0x0c596248(uVar2,0x130,0x200007d1);
    func_0x0c597290(uVar2,2,0);
    uVar3 = func_0x0c597170(uVar1);
    func_0x0c595c20(uVar3,param_3);
    func_0x0c596930(uVar3,iRam2010cb3c + 0x10,0);
    func_0x0c596248(uVar3,0x130,0x200007d1);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,2);
  }
  return uVar1;
}


