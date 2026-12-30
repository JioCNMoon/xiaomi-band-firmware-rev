// FUN_0c4b1fac @ 0xc4b1fac  (thumb)

void FUN_0c4b1fac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_28;
  
  if (iRam20113540 != 0) {
    func_0x0c4c8de8();
    iRam20113540 = FUN_0c9a7244(uRam20113544);
  }
  func_0x0c4c91b0(iRam20113540,1);
  func_0x0c4c93c0(iRam20113540,0x78,0);
  if (cRam20113539 == '\0') {
    func_0x0c4c9398(0x20113528);
    func_0x0c4c8bd8(0x20113528,0x48);
    func_0x0c4c90b8(0x20113528,0xff);
    func_0x0c4c7e40(0x20113528,0x1a1a1a);
    func_0x0c4c8d40(0x20113528,0xff);
    func_0x0c4c9028(0x20113528,4);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xd0000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x84ff);
    func_0x0c4c7a70(0x20113528,uStack_28);
    cRam20113539 = '\x01';
  }
  if (cRam20113538 == '\0') {
    func_0x0c4c9398(0x2011351c);
    func_0x0c4c8bd8(0x2011351c,0x48);
    func_0x0c4c90b8(0x2011351c,0xff);
    func_0x0c4c7e40(0x2011351c,0x1a1a1a);
    func_0x0c4c8d40(0x2011351c,0xff);
    func_0x0c4c9028(0x2011351c,4);
    func_0x0c4c7a70(0x2011351c,0x1a1a1a);
    cRam20113538 = '\x01';
  }
  puVar1 = puRam20113558;
  uVar3 = FUN_0c9a7260(iRam20113540,uRam20113554,1,0,0);
  iVar4 = iRam20113540;
  *puVar1 = uVar3;
  puVar1 = puRam20113558;
  uVar3 = FUN_0c408514(iVar4);
  puVar2 = puRam20113558;
  puVar1[2] = uVar3;
  FUN_0c408560(puVar2[2],0,uRam20113548,0,0,0,1);
  FUN_0c408ce0(puRam20113558[2],1);
  func_0x0c4c8ef0(puRam20113558[2],*puRam20113558,0xe,0,0x14);
  uVar3 = FUN_0c408c60(puRam20113558[2]);
  func_0x0c4c83f0(uVar3,&UNK_0c571f2d,7,0);
  func_0x0c4c91b0(uVar3,4);
  iVar4 = FUN_0c31ae94(0x2cbaa4e0,1);
  if (iVar4 == 0) {
    isArray(puRam20113558[2],0);
  }
  else {
    isArray(puRam20113558[2],1);
  }
  puVar1 = puRam20113558;
  uVar3 = func_0x0c4c8f30(iRam20113540);
  puVar1[1] = uVar3;
  PanelPmState(puRam20113558[1],0);
  func_0x0c4c8420(puRam20113558[1],0xec);
  func_0x0c4c9490(puRam20113558[1],uRam20113550);
  func_0x0c4c8ef0(puRam20113558[1],puRam20113558[2],0xe,0,0x10);
  puVar1 = puRam20113558;
  uVar3 = FUN_0c408514(iRam20113540);
  puVar1[3] = uVar3;
  FUN_0c408560(puRam20113558[3],0,uRam2011354c,0,0,0,0);
  func_0x0c4c8830(*(undefined4 *)(puRam20113558[3] + 0x3c),7,0);
  func_0x0c4c8ef0(puRam20113558[3],puRam20113558[1],0xe,0,0x20);
  func_0x0c4c83f0(puRam20113558[3],&UNK_0c571eb1,7,0);
  return;
}


