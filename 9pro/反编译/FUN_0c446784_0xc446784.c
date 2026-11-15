//  @ 0xc446784  (thumb)

undefined4 FUN_0c446784(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar5;
  float unaff_s16;
  float fVar6;
  undefined8 unaff_d9;
  float unaff_s22;
  uint in_stack_00000004;
  
  fVar6 = unaff_s16 + (float)((ulonglong)unaff_d9 >> 0x20) * 0.37;
  uVar4 = func_0x0c402ab0(fVar6);
  if ((((unaff_r7 - 0xbU < 0x33) && (uVar4 == 0x48)) && (fVar6 != 5.5 && fVar6 < 5.5 == NAN(fVar6)))
     && (unaff_s22 < 3.0 == NAN(unaff_s22))) {
    uVar3 = func_0x0c486028(-(unaff_s22 * 89.643) + unaff_s22 * 16.429 * unaff_s22 + 193.0);
    uVar5 = func_0x0c48d444(uVar3);
    bVar1 = func_0x0c486688((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    uVar4 = (uint)bVar1;
    if (0x5f < uVar4) {
      uVar4 = 0x60;
    }
  }
  uVar2 = (undefined1)uVar4;
  if (0x5f < uVar4) {
    uVar2 = 0x60;
  }
  uVar3 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = uVar2;
  if (0xfffe < in_stack_00000004) {
    uVar3 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
  }
  return 0;
}


