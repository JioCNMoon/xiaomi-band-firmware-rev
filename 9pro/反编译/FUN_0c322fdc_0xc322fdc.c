//  @ 0xc322fdc  (thumb)

void FUN_0c322fdc(void)

{
  uint *puVar1;
  uint in_r3;
  uint uVar2;
  byte *pbVar3;
  ushort unaff_r4;
  byte *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  
  pbVar3 = unaff_r5;
  puVar1 = unaff_r6;
  if ((in_r3 < unaff_r4) && (uVar2 = unaff_r4 + 0x18, *unaff_r6 < uVar2)) {
    *(uint *)(unaff_r7 + 4) = uVar2;
    puVar1 = (uint *)func_0x0c30e954(uVar2);
    func_0x0c4349f0();
    *puVar1 = *(uint *)(unaff_r7 + 4);
    *(ushort *)((int)puVar1 + 0x12) = unaff_r4;
    pbVar3 = unaff_r5 + (int)puVar1 + (0x16 - unaff_r11);
  }
  if ((((*(short *)((int)unaff_r6 + 0x12) != 0) && (unaff_r5 != unaff_r8)) &&
      (uVar2 = (uint)*unaff_r5, uVar2 != unaff_r10)) &&
     (((uint)(unaff_r8 + ((-1 - (int)unaff_r5) - uVar2)) & 0xffff) != 0)) {
    *(byte **)(unaff_r7 + 4) = pbVar3;
    func_0x0c434b28(pbVar3 + unaff_r10 + 1,pbVar3 + uVar2 + 1);
    pbVar3 = *(byte **)(unaff_r7 + 4);
  }
  pbVar3[1] = 9;
  *pbVar3 = (byte)unaff_r10;
  func_0x0c4349f0(pbVar3 + 2);
  if (puVar1 == unaff_r6) {
    *(ushort *)((int)puVar1 + 0x12) = unaff_r4;
  }
  else {
    func_0x0c30e990(*puRam200d4eac);
    func_0x0c30ea04(*puRam200d4eac);
    func_0x0c070790(unaff_r6 + -1);
  }
  FUN_0c322c28(1,puVar1,*puVar1,0);
  return;
}


