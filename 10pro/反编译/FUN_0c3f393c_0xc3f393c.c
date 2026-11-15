// FUN_0c3f393c @ 0xc3f393c  (FUN_0c3a2658)

undefined4 FUN_0c3f393c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  
  if ((param_1 == 0) || (10 < param_2 - 1U)) {
    func_0x0c5ed170(1,0x2cb84888,0x2cd18850,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = param_1 + param_2 * 8;
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c138ff8();
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
    }
    func_0x0c5ed170(3,0x2cb849d4,0x2cd18850,*(undefined4 *)(param_2 * 4 + 0x2cd1880c));
    if (param_2 == 6) {
      return 0;
    }
    func_0x0c12a8bc(auStack_38,0x20,0x2cb848e8,param_2);
    uVar1 = func_0x0c5ecb94(auStack_38);
  }
  return uVar1;
}


