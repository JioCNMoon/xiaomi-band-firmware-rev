// FUN_0c9e5c24 @ 0xc9e5c24  (FUN_0c3a2658)

undefined4 FUN_0c9e5c24(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (param_1 == (char *)0x0) {
    func_0x0c124180(0x2ccb902c,0x91,0);
  }
  else if (*param_1 == '\x03') {
    func_0x0c9e5678(*(undefined4 *)(param_1 + 0x28));
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x0c138ff8();
    }
    return 0;
  }
  iVar1 = 0;
  uVar2 = 0xc9e5c59;
  func_0x0c124180(0x2ccb902c,0x93);
  uVar2 = func_0x0c9e5614(*(undefined4 *)(iVar1 + 0x28),0,extraout_r1,iVar1,&uStack_10,uVar2);
  return uVar2;
}


