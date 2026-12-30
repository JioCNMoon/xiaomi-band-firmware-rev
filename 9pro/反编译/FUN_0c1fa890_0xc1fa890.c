// FUN_0c1fa890 @ 0xc1fa890  (thumb)

byte FUN_0c1fa890(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int unaff_r4;
  byte *unaff_r5;
  undefined1 *unaff_r7;
  int unaff_r8;
  uint *puVar3;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined8 in_d2;
  undefined8 in_d7;
  undefined8 unaff_d12;
  undefined8 in_d23;
  byte *in_stack_00000250;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [56];
  uint uStack_10;
  
  coprocessor_store(0xc,in_cr2,unaff_r8 + 0x1a0);
  coprocessor_loadlong(0xc,in_cr2,unaff_r4 + 0x1a0);
  coprocessor_storelong(0xc,in_cr2,0x1ac);
  puVar3 = (uint *)register0x00000054;
  if (param_3 == 0) {
    coprocessor_loadlong(0xc,in_cr2,0x1ac);
    VectorHalvingSubtract(in_d23,unaff_d12,1,1);
    coprocessor_function(0xc,0,3,in_cr2,in_cr3,in_cr8);
    unaff_r5[0] = 0xb;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    unaff_r5[4] = 0;
    unaff_r5[5] = 0;
    unaff_r5[6] = 0;
    unaff_r5[7] = 0;
    FloatCompareGT(in_d2,in_d7,2);
    uStack_10 = (uint)bRam0000000c;
    puVar3 = (uint *)auStack_58;
    unaff_r7 = auStack_48;
    if (*(char *)(param_2 + 8) != '6') {
      return 0;
    }
    unaff_r5 = (byte *)0x200c9b80;
    in_stack_00000250 = (byte *)0x200c9a68;
    param_4 = (uint)bRam200c9b80;
  }
  puVar3[2] = param_4;
  puVar3[1] = (uint)*in_stack_00000250;
  *puVar3 = (uint)bRam200c9a58;
  FUN_0c06b0e8(4,0x2c68ee23,0x2c68a8b2,0x2c69141a);
  bVar2 = bRam200c9a58;
  if (bRam200c9a58 == 0) {
    bVar2 = *in_stack_00000250;
    if (bVar2 == 0) {
      return 0;
    }
    FUN_0c43c170(uRam200c9d2c);
    return bVar2;
  }
  *puVar3 = (uint)*unaff_r5;
  FUN_0c06b0e8(4,0x2c68ee76,0x2c68a8b2,0x2c69141a);
  bVar1 = *unaff_r5;
  if (bVar1 != 0) {
    func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
    *(undefined2 *)(unaff_r7 + 10) = 0x1e;
    FUN_0c3cd6a8(unaff_r7 + 4);
    *unaff_r5 = 0;
    return bVar1;
  }
  FUN_0c1fa61c(uRam200c9d2c);
  return bVar2;
}


