// FUN_0c4b212c @ 0xc4b212c  (thumb)

void FUN_0c4b212c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c4c8bd8(0x20113528,0x48);
  func_0x0c4c90b8(0x20113528,0xff);
  *(undefined2 *)(unaff_r7 + 3) = 0x1a1a;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0x1a;
  func_0x0c4c7e40(0x20113528,unaff_r7[3]);
  func_0x0c4c8d40(0x20113528,0xff);
  func_0x0c4c9028(0x20113528,4);
  *(undefined1 *)((int)unaff_r7 + 10) = 0xd;
  *(undefined2 *)(unaff_r7 + 2) = 0x84ff;
  func_0x0c4c7a70(0x20113528,unaff_r7[2]);
  *unaff_r4 = 1;
  if (cRam20113538 == '\0') {
    func_0x0c4c9398(0x2011351c);
    func_0x0c4c8bd8(0x2011351c,0x48);
    func_0x0c4c90b8(0x2011351c,0xff);
    *(undefined2 *)(unaff_r7 + 1) = 0x1a1a;
    *(undefined1 *)((int)unaff_r7 + 6) = 0x1a;
    func_0x0c4c7e40(0x2011351c,unaff_r7[1]);
    func_0x0c4c8d40(0x2011351c,0xff);
    func_0x0c4c9028(0x2011351c,4);
    *(undefined2 *)unaff_r7 = 0x1a1a;
    *(undefined1 *)((int)unaff_r7 + 2) = 0x1a;
    func_0x0c4c7a70(0x2011351c,*unaff_r7);
    cRam20113538 = '\x01';
  }
  puVar1 = puRam20113558;
  uVar3 = FUN_0c9a7260(*unaff_r6,uRam20113554,1,0);
  uVar4 = *unaff_r6;
  *puVar1 = uVar3;
  puVar1 = puRam20113558;
  uVar3 = FUN_0c408514(uVar4);
  puVar2 = puRam20113558;
  puVar1[2] = uVar3;
  FUN_0c408560(puVar2[2],0,uRam20113548,0);
  FUN_0c408ce0(puRam20113558[2],1);
  func_0x0c4c8ef0(puRam20113558[2],*puRam20113558,0xe,0);
  uVar3 = FUN_0c408c60(puRam20113558[2]);
  func_0x0c4c83f0(uVar3,&UNK_0c571f2d,7,0);
  func_0x0c4c91b0(uVar3,4);
  iVar5 = FUN_0c31ae94(0x2cbaa4e0,1);
  if (iVar5 == 0) {
    isArray(puRam20113558[2],0);
  }
  else {
    isArray(puRam20113558[2],1);
  }
  puVar1 = puRam20113558;
  uVar3 = func_0x0c4c8f30(*unaff_r6);
  puVar1[1] = uVar3;
  PanelPmState(puRam20113558[1],0);
  func_0x0c4c8420(puRam20113558[1],0xec);
  func_0x0c4c9490(puRam20113558[1],uRam20113550);
  func_0x0c4c8ef0(puRam20113558[1],puRam20113558[2],0xe,0);
  puVar1 = puRam20113558;
  uVar3 = FUN_0c408514(*unaff_r6);
  puVar1[3] = uVar3;
  FUN_0c408560(puRam20113558[3],0,uRam2011354c,0);
  func_0x0c4c8830(*(undefined4 *)(puRam20113558[3] + 0x3c),7,0);
  func_0x0c4c8ef0(puRam20113558[3],puRam20113558[1],0xe,0);
  func_0x0c4c83f0(puRam20113558[3],&UNK_0c571eb1,7,0);
  return;
}


