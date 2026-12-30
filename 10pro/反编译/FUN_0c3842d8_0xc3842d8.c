// FUN_0c3842d8 @ 0xc3842d8  (thumb)

void FUN_0c3842d8(undefined4 param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  unaff_r4[0x16] = unaff_r6;
  sVar1 = *(short *)(unaff_r5 + 0x630);
  *(short *)(unaff_r4 + 0x17) = sVar1;
  *(undefined1 *)((int)unaff_r4 + 0x1f) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined1 *)((int)unaff_r4 + 0x46) = *(undefined1 *)(param_2 + 0xa9);
  *(undefined2 *)((int)unaff_r4 + 0x5e) = *(undefined2 *)(param_2 + 0xae);
  *(char *)((int)unaff_r4 + 0x61) =
       (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
  *(undefined1 *)(unaff_r4 + 0x18) = *(undefined1 *)(param_2 + 0xaa);
  *(undefined1 *)((int)unaff_r4 + 0x77) = *(undefined1 *)(param_2 + 0xa2);
  if (unaff_r6 == 0) {
    FUN_0c5fd294(*(int *)(unaff_r5 + 0xc0) + 1,0x24);
    sVar1 = (short)unaff_r4[0x17];
  }
  if (sVar1 == 0) {
    FUN_0c5fd294(*(int *)(unaff_r5 + 0xc0) + 1,0x25);
  }
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x654);
  *(undefined4 *)((int)unaff_r4 + 0x4f) = *(undefined4 *)(*unaff_r4 + 0x650);
  *(undefined4 *)((int)unaff_r4 + 0x53) = uVar2;
  return;
}


