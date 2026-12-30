// FUN_0c08f04e @ 0xc08f04e  (thumb)

undefined4 FUN_0c08f04e(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  byte *in_r12;
  byte *in_lr;
  
  do {
    *unaff_r8 = (byte)unaff_r9;
    do {
      if ((-1 < param_3) && (param_3 < (int)unaff_r4)) {
        bVar1 = *(byte *)(param_2 + -1);
        if (bVar1 < 0xfd) {
          if (bVar1 < 3) {
            unaff_r10 = 0;
          }
          else {
            unaff_r10 = (uint)((int)(short)unaff_r10 * (int)(short)(ushort)bVar1 * 0x10102) >> 0x18;
          }
        }
        *(char *)(param_2 + -1) = (char)unaff_r10;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      param_3 = param_3 + -1;
      unaff_r8 = unaff_r8 + 1;
      if (in_r12 == in_lr) {
        uVar2 = *(int *)(unaff_r7 + 4) + unaff_r5;
        if ((int)unaff_r4 <= (int)uVar2) {
          uVar2 = unaff_r4;
        }
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        FUN_0c0ada24(unaff_r6 + uVar2,0,unaff_r4 - uVar2);
        FUN_0c0ada24();
        return 2;
      }
      in_r12 = in_r12 + -1;
      unaff_r10 = (uint)*in_r12;
    } while ((param_1 < 0) || ((int)unaff_r4 <= param_1));
    bVar1 = *unaff_r8;
    unaff_r9 = unaff_r10;
    if (bVar1 < 0xfd) {
      if (bVar1 < 3) {
        unaff_r9 = 0;
      }
      else {
        unaff_r9 = (uint)((int)(short)(ushort)*in_r12 * (int)(short)(ushort)bVar1) / 0xff;
      }
    }
  } while( true );
}


