// FUN_0c61f504 @ 0xc61f504  (thumb)

/* WARNING: Possible PIC construction at 0x0c61f5ba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c61f5be) */

void FUN_0c61f504(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  
  if (param_2 != 0) {
    func_0x0c5972e8();
    uVar1 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar1,0x150,0x1e0);
    func_0x0c5964b8(uVar1,0x10);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x160000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x77ff);
    func_0x0c5964d0(uVar1,uStack_20,0);
    func_0x0c595fa8(uVar1,0);
    uVar1 = func_0x0c595bb0(param_1);
    *(undefined4 *)(param_2 + 8) = uVar1;
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c5964d0(uVar1,0xffffff,0);
    func_0x0c596f60(uVar1,0xff,0);
    func_0x0c597288(uVar1,0);
    func_0x0c596248(uVar1,0x110);
    func_0x0c597238(uVar1,0x10,0);
    func_0x0c597290(uVar1,2,0,0x68);
    func_0x0c596cf0(uVar1,2);
    (*(code *)0x2c6c0d)(uVar1,0xc61f2a1,7,param_2);
    return;
  }
  return;
}


