//  @ 0xc323088  (thumb)

void FUN_0c323088(void)

{
  undefined2 uVar1;
  uint *puVar2;
  byte *pbVar3;
  uint in_r3;
  ushort unaff_r4;
  uint uVar4;
  byte *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  
  uVar4 = unaff_r4 + unaff_r10 & 0xffff;
  uVar1 = (undefined2)(unaff_r4 + unaff_r10);
  pbVar3 = unaff_r5;
  puVar2 = unaff_r6;
  if ((in_r3 < uVar4) && (uVar4 = uVar4 + 0x18, *unaff_r6 < uVar4)) {
    *(uint *)(unaff_r7 + 4) = uVar4;
    puVar2 = (uint *)func_0x0c30e954(uVar4);
    func_0x0c4349f0();
    *puVar2 = *(uint *)(unaff_r7 + 4);
    *(undefined2 *)((int)puVar2 + 0x12) = uVar1;
    pbVar3 = unaff_r5 + (int)puVar2 + (0x16 - unaff_r11);
  }
  if ((((*(short *)((int)unaff_r6 + 0x12) != 0) && (unaff_r5 != unaff_r8)) &&
      (uVar4 = (uint)*unaff_r5, uVar4 != unaff_r10)) &&
     (((uint)(unaff_r8 + ((-1 - (int)unaff_r5) - uVar4)) & 0xffff) != 0)) {
    *(byte **)(unaff_r7 + 4) = pbVar3;
    func_0x0c434b28(pbVar3 + unaff_r10 + 1,pbVar3 + uVar4 + 1);
    pbVar3 = *(byte **)(unaff_r7 + 4);
  }
  pbVar3[1] = 9;
  *pbVar3 = (byte)unaff_r10;
  func_0x0c4349f0(pbVar3 + 2);
  if (puVar2 == unaff_r6) {
    *(undefined2 *)((int)puVar2 + 0x12) = uVar1;
  }
  else {
    func_0x0c30e990(*puRam200d4eac);
    func_0x0c30ea04(*puRam200d4eac);
    func_0x0c070790(unaff_r6 + -1);
  }
  FUN_0c322c28(1,puVar2,*puVar2,0);
  return;
}


