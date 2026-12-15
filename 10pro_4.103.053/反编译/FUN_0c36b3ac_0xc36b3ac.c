// FUN_0c36b3ac @ 0xc36b3ac  (thumb)

undefined4 FUN_0c36b3ac(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0ca4803c(*param_3);
  uVar2 = FUN_0ca4803c(param_3[1]);
  if ((uVar1 < 0x20) && (uVar2 < 2)) {
    uVar3 = FUN_0c54c948(0x2cc03c98,0);
    uVar1 = 1 << (uVar1 & 0xff);
    if (uVar2 == 0) {
      uVar3 = uVar3 & ~uVar1;
    }
    else {
      uVar3 = uVar3 | uVar1;
    }
    FUN_0c54c84c(0x2cc03c98,uVar3);
    FUN_0c54c84c(0x2cc00e50,0x10);
    FUN_0c54c278();
    return 0;
  }
  return 0xffffffff;
}


