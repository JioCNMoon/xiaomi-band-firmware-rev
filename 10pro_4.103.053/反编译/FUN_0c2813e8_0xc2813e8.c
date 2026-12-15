// FUN_0c2813e8 @ 0xc2813e8  (thumb)

int FUN_0c2813e8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 auStack_120 [13];
  undefined1 auStack_eb [207];
  
  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0c281440:
    return -0x16;
  }
  switch(param_3) {
  case 5:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbe5ef0,auStack_120,0x2cbe5ee8);
    break;
  case 6:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbe5f18,auStack_120,0x2cbe5f04);
    if (iVar1 < 1) {
      return 0;
    }
    goto code_r0x0c28146a;
  case 7:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbe5f30,auStack_120,0x2ccef414);
    if ((iVar1 < 1) && (iVar1 = FUN_0c54c588(0x2cbe5f44,auStack_120,0x2ccef414), iVar1 < 1)) {
      FUN_0ca4ecfc(param_1,0x2ccf97d0,param_2);
      return 0;
    }
    goto code_r0x0c2814c6;
  case 8:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbe5f5c,auStack_120,0x2ccef414);
    if ((iVar1 < 1) && (iVar1 = FUN_0c54c588(0x2cbe5f74,auStack_120,0x2ccef414), iVar1 < 1)) {
      FUN_0ca4ecfc(param_1,0x2cbe5f88,param_2);
      return 0;
    }
code_r0x0c2814c6:
    FUN_0ca4ecfc(param_1,auStack_120,param_2);
    return 0;
  case 9:
    iVar1 = FUN_0ca42348(auStack_120);
    if (iVar1 == 0) {
      FUN_0ca46938(param_1,param_2,0x2cbe8de4,auStack_120);
      return 0;
    }
    return iVar1;
  case 10:
    iVar1 = FUN_0ca42348(auStack_120);
    if (iVar1 == 0) {
      FUN_0ca46938(param_1,param_2,0x2cbe8de4,auStack_eb);
      return 0;
    }
    return iVar1;
  case 0xb:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbe5f98,auStack_120,0x2cbe5f94);
    break;
  case 0xc:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbe5fac,auStack_120,0x2ccce0c8);
    break;
  case 0xd:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbcb860,auStack_120,0x2cc2ccb8);
    if (0 < iVar1) {
      FUN_0ca4ecfc(param_1,auStack_120,param_2);
    }
    uVar2 = func_0x0c5975d8(param_1);
    iVar1 = FUN_0c282554(0x2cc1676c,param_1,uVar2,&uStack_128);
    if (iVar1 != 0) {
      return 0;
    }
    FUN_0c282bcc(uStack_128,uStack_124,auStack_120);
    FUN_0ca4ee20(param_1,auStack_120[0],param_2 + -1);
    *(undefined1 *)(param_2 + param_1 + -1) = 0;
    FUN_0ca57f88(uStack_128);
    FUN_0ca57f88(auStack_120[0]);
    return 0;
  case 0xe:
    func_0x0c596e18(auStack_120,0,0x100);
    iVar1 = FUN_0c54c588(0x2cbcb860,auStack_120,0x2cc2ccb8);
    break;
  default:
    goto LAB_0c281440;
  }
  if (0 < iVar1) {
code_r0x0c28146a:
    FUN_0ca4ecfc(param_1,auStack_120,param_2);
  }
  return 0;
}


