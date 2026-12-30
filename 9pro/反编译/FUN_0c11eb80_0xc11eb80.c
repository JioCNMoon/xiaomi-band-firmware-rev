// FUN_0c11eb80 @ 0xc11eb80  (thumb)

void FUN_0c11eb80(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  iVar1 = FUN_0c06674e(unaff_r5 + 0x96);
  if (iVar1 == 0) {
    if (((uint)*(byte *)(unaff_r9 + 0xb) == *(int *)(unaff_r5 + 0x6c) + 0xfU >> 4) &&
       (*(char *)(unaff_r4 + unaff_r6) == '\a')) {
      uVar4 = (uint)*(byte *)(unaff_r9 + 0xb) << 4;
      *(int *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + *(int *)(unaff_r5 + 0x6c);
      uVar2 = (ushort)uVar4 & 0xff;
      *(short *)(unaff_r4 + 4) = *(short *)(unaff_r4 + 4) + 0xc;
      uVar3 = *(short *)(unaff_r4 + 2) - 0xc;
      *(char *)(unaff_r7 + 0x18) = (char)unaff_r8;
      *(ushort *)(unaff_r4 + 2) = uVar3;
      if ((uVar4 & 0xf0) <= (uint)uVar3) {
        if (((int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f) < 0) &&
           (uVar5 = *(uint *)(unaff_r5 + 0x5c) & 0xf, uVar5 != 0)) {
          uVar2 = (ushort)(byte)((char)uVar5 + -0x10 + (char)uVar4);
        }
        *(ushort *)(unaff_r4 + 2) = uVar2;
        pcVar6 = *(code **)(unaff_r5 + 0x1c4);
        *(int *)(unaff_r7 + 0x1c) = unaff_r4;
        (*pcVar6)(0x62,unaff_r7 + 0x18);
        if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f)) &&
           (unaff_r8 = FUN_0c44e0d0(), unaff_r8 == 0)) {
          return;
        }
        goto LAB_0c11eba4;
      }
    }
  }
  FUN_0c10e620();
  unaff_r8 = 3;
LAB_0c11eba4:
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  *(char *)(unaff_r7 + 0x20) = (char)unaff_r8;
  (**(code **)(unaff_r5 + 0x1c4))(0x60,unaff_r7 + 0x20);
  return;
}


