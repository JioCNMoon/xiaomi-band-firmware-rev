// FUN_0c3a7c1e @ 0xc3a7c1e  (thumb)

void FUN_0c3a7c1e(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar2;
  int in_s15;
  
  uVar2 = FPToFixed((float)(longlong)in_s15 /
                    (float)((uint)(*(int *)(unaff_r5 + 0x3c) << 0xb) >> 0x15),0x20,0x20,8,0,3);
  FUN_0c434f68(*(undefined4 *)(unaff_r4 + 0x268),(int)(short)uVar2);
  if (unaff_r6 != 1) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x240) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x248);
    }
    else {
      iVar1 = unaff_r4 + 0x241;
    }
    FUN_0c398e48(2,0x2c7427cd,0x2c748983,iVar1);
  }
  return;
}


