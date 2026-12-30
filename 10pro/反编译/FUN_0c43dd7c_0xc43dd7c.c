// FUN_0c43dd7c @ 0xc43dd7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43dd7c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  func_0x0c4c9490();
  if ((unaff_r9 == 0x13) || (unaff_r9 == 0xe)) {
    Keyboard(0x2010cee0);
    func_0x0c4c8e78();
    func_0x0c4c8ef0();
  }
  else {
    Keyboard(0x2010cf10);
    func_0x0c4c8e78();
    func_0x0c4c8ef0();
  }
  *(undefined4 *)(*unaff_r6 + 0x2c) = unaff_r5;
  uVar1 = FUN_0c125c38(0x2cb95408);
  uVar2 = FUN_0c125c38(_FUN_0c43decc);
  uVar3 = FUN_0c125c38(0x2cb95450);
  uVar4 = FUN_0c125c38(0x2cb95444);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  uVar4 = FUN_0c125c38(0x2cb95438);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  uVar4 = FUN_0c125c38(0x2cb9542c);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  uVar4 = FUN_0c125c38(0x2cb95420);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
  uVar4 = FUN_0c125c38(0x2cb95414);
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  uVar4 = FUN_0c125c38(0x2cb95408);
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = FUN_0c125c38(0x2cb95408);
  puRam2010fb40 = _FUN_0c43def0;
  *(undefined4 *)(_FUN_0c43def0 + 6) = uVar2;
  puRam2010fb40[0xc] = 0x46a;
  *(undefined4 *)(puRam2010fb40 + 10) = uVar3;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  puRam2010fb40[0x20] = 0xd34;
  *(undefined4 *)(puRam2010fb40 + 0xe) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(puRam2010fb40 + 0x12) = *(undefined4 *)(unaff_r7 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(puRam2010fb40 + 2) = uVar1;
  *(undefined4 *)(puRam2010fb40 + 0x16) = uVar3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  *puRam2010fb40 = 0;
  *(undefined4 *)(puRam2010fb40 + 0x1a) = uVar1;
  *(undefined4 *)(puRam2010fb40 + 0x1e) = *(undefined4 *)(unaff_r7 + 8);
  puRam2010fb40[4] = 0xe6;
  puRam2010fb40[8] = 0x2a8;
  puRam2010fb40[0x10] = 0x62c;
  puRam2010fb40[0x14] = 0x7ee;
  puRam2010fb40[0x18] = 0x9b0;
  puRam2010fb40[0x1c] = 0xb72;
  *(undefined4 *)(puRam2010fb40 + 0x22) = uVar2;
  puRam2010fb40[0x24] = 0xe10;
  *(undefined4 *)(puRam2010fb40 + 0x26) = uVar4;
  return;
}


