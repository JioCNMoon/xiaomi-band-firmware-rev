// FUN_0c322fdc @ 0xc322fdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c322fdc(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint in_r3;
  uint uVar3;
  byte *pbVar4;
  ushort unaff_r4;
  byte *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  
  pbVar4 = unaff_r5;
  puVar2 = unaff_r6;
  if ((in_r3 < unaff_r4) && (uVar3 = unaff_r4 + 0x18, *unaff_r6 < uVar3)) {
    *(uint *)(unaff_r7 + 4) = uVar3;
    puVar2 = (uint *)FUN_0c30e954(uVar3);
    func_0x0c4349f0();
    *puVar2 = *(uint *)(unaff_r7 + 4);
    *(ushort *)((int)puVar2 + 0x12) = unaff_r4;
    pbVar4 = unaff_r5 + (int)puVar2 + (0x16 - unaff_r11);
  }
  if ((((*(short *)((int)unaff_r6 + 0x12) != 0) && (unaff_r5 != unaff_r8)) &&
      (uVar3 = (uint)*unaff_r5, uVar3 != unaff_r10)) &&
     (((uint)(unaff_r8 + ((-1 - (int)unaff_r5) - uVar3)) & 0xffff) != 0)) {
    *(byte **)(unaff_r7 + 4) = pbVar4;
    func_0x0c434b28(pbVar4 + unaff_r10 + 1,pbVar4 + uVar3 + 1);
    pbVar4 = *(byte **)(unaff_r7 + 4);
  }
  pbVar4[1] = 9;
  *pbVar4 = (byte)unaff_r10;
  func_0x0c4349f0(pbVar4 + 2);
  puVar1 = _FUN_0c323098;
  if (puVar2 == unaff_r6) {
    *(ushort *)((int)puVar2 + 0x12) = unaff_r4;
  }
  else {
    FUN_0c30e990(*(undefined4 *)*_FUN_0c323098);
    FUN_0c30ea04(*(undefined4 *)*puVar1);
    FUN_0c070790(unaff_r6 + -1);
  }
  FUN_0c322c28(1,puVar2,*puVar2,0);
  return;
}


