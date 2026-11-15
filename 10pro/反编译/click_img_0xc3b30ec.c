// click_img @ 0xc3b30ec  (FUN_0c3a2658)

undefined4 click_img(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  func_0x0c36f824(0x2cb79900);
  func_0x0c130d20(6,0x2cb79924,0x2cb79840,0x2cb7281c);
  iVar1 = func_0x0c110a98(0x2cb7281c,0x26,0x1b6);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb79938,0x2cb79840,*puVar4);
  }
  else {
    iVar2 = func_0x0c112640(iVar1,param_2,0xc);
    uVar3 = func_0x0c0f9e48(iVar1);
    if (iVar2 == 0xc) {
      return 0;
    }
    puVar4 = (undefined4 *)func_0x0c1245bc(uVar3);
    func_0x0c130d20(3,0x2cb72d44,0x2cb79840,*puVar4);
  }
  return 0xffffffff;
}


