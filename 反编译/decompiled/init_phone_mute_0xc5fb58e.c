/* init_phone_mute @ 0xc5fb58e */

undefined4 init_phone_mute(void)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *in_r3;
  uint uVar6;
  uint *unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  
  (*in_r3)(unaff_r7 + 2);
  uVar4 = *unaff_r7;
  uVar6 = unaff_r7[1];
  uVar5 = unaff_r7[8] + (unaff_r7[10] + 0x76c) * 10000 + unaff_r7[9] * unaff_r5 + unaff_r5;
  unaff_r4[3] = uVar5;
  uVar5 = uVar5 - 1;
  uVar3 = uVar4 + uRam0c5fb5dc;
  uVar6 = uVar6 - !CARRY4(uVar4,uRam0c5fb5dc);
  *unaff_r7 = uVar3;
  unaff_r7[1] = uVar6;
  if ((int)uVar6 < 0) {
    uVar1 = 6;
  }
  else {
    if (uVar5 + (uint)((ulonglong)uRam0c5fb5d8 * (ulonglong)uVar5 >> 0x25) * -100 < 2) {
      unaff_r7[2] = uVar3;
      unaff_r7[3] = uVar6;
      pcVar2 = (code *)func_0x0c5f9d70();
      (*pcVar2)(unaff_r7 + 2,unaff_r7 + 5);
      *unaff_r4 = (unaff_r7[10] + 0x76c) * 10000 + unaff_r7[9] * 100 + 100 + unaff_r7[8];
    }
    else {
      *unaff_r4 = uVar5;
    }
    uVar1 = 7;
  }
  return uVar1;
}

