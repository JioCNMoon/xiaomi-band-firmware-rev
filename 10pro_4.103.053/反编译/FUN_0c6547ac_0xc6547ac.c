// FUN_0c6547ac @ 0xc6547ac  (thumb)

int FUN_0c6547ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  func_0x0c596e18(auStack_118,0,0xff);
  uVar1 = FUN_0c914ca8();
  uVar2 = FUN_0c54c588(uVar1,auStack_118,0);
  if ((int)uVar2 < 1) {
    FUN_0ca4ef40(3,0,0x2cc562c0,0x2cc55998,0x2cdcaef0);
    iVar3 = -1;
  }
  else {
    uVar1 = FUN_0ca82cf0(6);
    iVar3 = FUN_0ca83718(uVar1,auStack_118,uVar2 & 0xffff,param_1,param_2,param_3);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar3 = -iVar3;
  }
  return iVar3;
}


