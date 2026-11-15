//  @ 0xc25b65c  (thumb)

void FUN_0c25b65c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined1 auStack_34 [32];
  
  func_0x0c06b0e8(6,0x2c6b19a9,0x2c6bf31a,0x2c6b37ec);
  uVar3 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar5 = func_0x0c2606ac(3);
  func_0x0c266104(5,uVar3,uVar2,uStack_44,uVar5,uVar1);
  pcVar4 = (char *)FUN_0c2594dc(uVar2);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\0')) {
    func_0x0c4349c0(auStack_34,0,0x1c);
    uStack_38 = uRam200cd764;
    func_0x0c06b0e8(6,0x2c6b19c3,0x2c6bf31a,0x2c6b37ec,uRam200cd764);
    FUN_0c25b500(3,&uStack_38);
  }
  FUN_0c25b5c0();
  return;
}


