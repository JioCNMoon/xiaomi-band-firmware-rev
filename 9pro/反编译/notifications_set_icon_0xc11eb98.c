// notifications_set_icon @ 0xc11eb98  (thumb)

void notifications_set_icon(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if ((in_ZR != '\0') && (*(char *)(unaff_r4 + unaff_r6) == '\a')) {
    uVar3 = param_4 << 4;
    *(int *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + param_1;
    uVar1 = (ushort)uVar3 & 0xff;
    *(short *)(unaff_r4 + 4) = *(short *)(unaff_r4 + 4) + 0xc;
    uVar2 = *(short *)(unaff_r4 + 2) - 0xc;
    *(char *)(unaff_r7 + 0x18) = (char)unaff_r8;
    *(ushort *)(unaff_r4 + 2) = uVar2;
    if ((uVar3 & 0xf0) <= (uint)uVar2) {
      if (((int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f) < 0) &&
         (uVar4 = *(uint *)(unaff_r5 + 0x5c) & 0xf, uVar4 != 0)) {
        uVar1 = (ushort)(byte)((char)uVar4 + -0x10 + (char)uVar3);
      }
      *(ushort *)(unaff_r4 + 2) = uVar1;
      pcVar5 = *(code **)(unaff_r5 + 0x1c4);
      *(int *)(unaff_r7 + 0x1c) = unaff_r4;
      (*pcVar5)(0x62,unaff_r7 + 0x18);
      if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f)) &&
         (unaff_r8 = func_0x0c44e0d0(), unaff_r8 == 0)) {
        return;
      }
      goto LAB_0c11eba4;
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


