// FUN_0c323088 @ 0xc323088  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c323088(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  byte *pbVar4;
  uint in_r3;
  ushort unaff_r4;
  uint uVar5;
  byte *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  
  uVar5 = unaff_r4 + unaff_r10 & 0xffff;
  uVar1 = (undefined2)(unaff_r4 + unaff_r10);
  pbVar4 = unaff_r5;
  puVar3 = unaff_r6;
  if ((in_r3 < uVar5) && (uVar5 = uVar5 + 0x18, *unaff_r6 < uVar5)) {
    *(uint *)(unaff_r7 + 4) = uVar5;
    puVar3 = (uint *)FUN_0c30e954(uVar5);
    func_0x0c4349f0();
    *puVar3 = *(uint *)(unaff_r7 + 4);
    *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
    pbVar4 = unaff_r5 + (int)puVar3 + (0x16 - unaff_r11);
  }
  if ((((*(short *)((int)unaff_r6 + 0x12) != 0) && (unaff_r5 != unaff_r8)) &&
      (uVar5 = (uint)*unaff_r5, uVar5 != unaff_r10)) &&
     (((uint)(unaff_r8 + ((-1 - (int)unaff_r5) - uVar5)) & 0xffff) != 0)) {
    *(byte **)(unaff_r7 + 4) = pbVar4;
    func_0x0c434b28(pbVar4 + unaff_r10 + 1,pbVar4 + uVar5 + 1);
    pbVar4 = *(byte **)(unaff_r7 + 4);
  }
  pbVar4[1] = 9;
  *pbVar4 = (byte)unaff_r10;
  func_0x0c4349f0(pbVar4 + 2);
  puVar2 = _FUN_0c323098;
  if (puVar3 == unaff_r6) {
    *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
  }
  else {
    FUN_0c30e990(*(undefined4 *)*_FUN_0c323098);
    FUN_0c30ea04(*(undefined4 *)*puVar2);
    FUN_0c070790(unaff_r6 + -1);
  }
  FUN_0c322c28(1,puVar3,*puVar3,0);
  return;
}


