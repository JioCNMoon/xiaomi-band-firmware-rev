// miwear_dfx_file_manager_init @ 0xc42d834  (FUN_0c3a2658)

void miwear_dfx_file_manager_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  func_0x0c9e5158(0x11,6,&UNK_0c4ed695,0);
  iVar1 = func_0x0c1390bc(300);
  iVar2 = func_0x0c1390bc(300);
  iVar3 = func_0x0c9fe6fc(0x2cb93ec4,0x2cb93ef8);
  if ((iVar3 == 0) || (iVar3 = func_0x0c9fe910(0x2cb93ec4,0x2cb93ef8,iVar1,iVar3), iVar3 == 0)) {
    func_0x0c130d20(6,0x2cb93f64,0x2cb93db8,0x2cd1dfa0);
    func_0x0c138ff8(iVar1);
    iVar1 = func_0x0c9fe6fc(0x2cb93ec4,0x2cb93e9c);
    if ((iVar1 == 0) || (iVar1 = func_0x0c9fe910(0x2cb93ec4,0x2cb93e9c,iVar2,iVar1), iVar1 == 0)) {
      func_0x0c130d20(6,0x2cb93f64,0x2cb93db8,0x2cd1dfa0);
      func_0x0c138ff8(iVar2);
      goto LAB_0c42d8b6;
    }
LAB_0c42d89e:
    if (iVar2 == 0) goto LAB_0c42d8b6;
    iVar1 = 0;
  }
  else {
    iVar3 = func_0x0c9fe6fc(0x2cb93ec4,0x2cb93e9c);
    if ((iVar3 == 0) || (iVar3 = func_0x0c9fe910(0x2cb93ec4,0x2cb93e9c,iVar2,iVar3), iVar3 == 0)) {
      func_0x0c130d20(6,0x2cb93f64,0x2cb93db8,0x2cd1dfa0);
      func_0x0c138ff8(iVar2);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_0c42d8b6;
    }
    else if (iVar1 == 0) goto LAB_0c42d89e;
  }
  piVar4 = (int *)func_0x0c1390bc(0x178);
  *piVar4 = iVar1;
  piVar4[1] = iVar2;
  iVar1 = func_0x0c9e5578(&UNK_0c4ed4a5,piVar4,&UNK_0c4ed3ed,piVar4);
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb93f20,0x2cb93db8,0x2cd1dfa0);
    func_0x0c42d4a4(piVar4);
    func_0x0c4c8db0(0x2010eedc,piVar4 + 2,0x16f);
    if (*piVar4 != 0) {
      func_0x0c138ff8();
    }
    if (piVar4[1] != 0) {
      func_0x0c138ff8();
    }
    func_0x0c138ff8(piVar4);
  }
LAB_0c42d8b6:
  func_0x0c9e5078(0x2cd464bc,1,&UNK_0c4ed5f9,0);
  func_0x0c981450(9,&UNK_0c4ed629,0);
  func_0x0c981450(3,&UNK_0c4ed629,0);
  func_0x0c981450(0x18,&UNK_0c4ed3bd,0);
  func_0x0c141fe0(0,&uStack_58);
  const_object_test_onRegister(uStack_58,uStack_54,auStack_44);
  uRam2010eed8 = uStack_38;
  uRam2010eed4 = uStack_2c;
  (*pcRam200eb670)(0x2cb93dcc);
  return;
}


