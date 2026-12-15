// FUN_0c7da370 @ 0xc7da370  (thumb)

int FUN_0c7da370(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 == 0) || (iVar1 = func_0x0c595bb0(), iVar1 == 0)) {
    return 0;
  }
  func_0x0c596248(iVar1,param_3,param_3);
  func_0x0c597288(iVar1,param_4,0);
  if (param_4 != 0) {
    uStack_24 = CONCAT13(uStack_24._3_1_,0x1b0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1b1b);
    func_0x0c597760(iVar1,uStack_24,0);
    func_0x0c597208(iVar1,0xff,0);
  }
  func_0x0c597238(iVar1,0x7fff,0);
  if (9 < (param_2 & 0xffff)) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xff0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x3700);
    func_0x0c5964d0(iVar1,uStack_1c,0);
    FUN_0ca4ef40(4,0,0x2cca2d34,0x2cc946f0,0x2cde6fe0,param_2);
    return iVar1;
  }
  uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,
                                (char)((uint)*(undefined4 *)(param_2 * 4 + 0x2cde702c) >> 0x10)),
                       *(undefined2 *)(param_2 * 4 + 0x2cde702c));
  func_0x0c5964d0(iVar1,uStack_20,0);
  return iVar1;
}


