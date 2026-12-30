// FUN_0c35510c @ 0xc35510c  (thumb)

void FUN_0c35510c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  byte *unaff_r7;
  int unaff_r8;
  uint in_r12;
  
  bVar5 = unaff_r7[0x14];
  bVar1 = unaff_r7[0x1a];
  bVar6 = unaff_r7[0x19];
  bVar2 = unaff_r7[0x1d];
  bVar7 = unaff_r7[0x1c];
  *unaff_r4 = (uint)unaff_r7[2] << 0x10 | (uint)unaff_r7[1] << 8 | (uint)*unaff_r7;
  unaff_r4[1] = in_r12 | unaff_r7[3];
  unaff_r4[2] = unaff_r6 | unaff_r7[8];
  unaff_r4[3] = unaff_r5 | unaff_r7[0xb];
  unaff_r4[4] = param_1 << 0x10 | unaff_r8 << 8 | (uint)unaff_r7[0x10];
  bVar3 = unaff_r7[0x13];
  bVar4 = unaff_r7[0x1b];
  unaff_r4[6] = (uint)bVar1 << 0x10 | (uint)bVar6 << 8 | (uint)unaff_r7[0x18];
  unaff_r4[7] = (uint)bVar2 << 0x10 | (uint)bVar7 << 8 | (uint)bVar4;
  unaff_r4[5] = param_2 << 0x10 | (uint)bVar5 << 8 | (uint)bVar3;
  return;
}


