// FUN_0c2cf754 @ 0xc2cf754  (thumb)

void FUN_0c2cf754(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  do {
    if (unaff_r5 == param_2) {
LAB_0c2cf746:
      iVar3 = (unaff_r7[5] + 7) - param_3;
LAB_0c2cf74c:
      *(char *)(unaff_r4 + 0xb) = (char)iVar3 + *(char *)(unaff_r4 + 0xb);
      if (unaff_r6 < (int)(uint)*(byte *)(unaff_r4 + 0xb)) {
        *(byte *)(unaff_r4 + 0xb) = *(byte *)(unaff_r4 + 0xb) - (char)unaff_r6;
        bVar1 = *(char *)(unaff_r4 + 10) + 1;
        *(byte *)(unaff_r4 + 10) = bVar1;
        if (0xc < bVar1) {
          *(short *)(unaff_r4 + 8) = *(short *)(unaff_r4 + 8) + 1;
          *(undefined1 *)(unaff_r4 + 10) = 1;
        }
      }
      *(undefined1 *)(unaff_r4 + 0x22) = 1;
      uVar2 = unaff_r7[1];
      *(undefined4 *)(unaff_r4 + 0x28) = *unaff_r7;
      *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
      FUN_0c2cf414();
      FUN_0c46e9f0();
      return;
    }
    if (param_3 < *param_1) {
      iVar3 = *param_1 - param_3;
      if (iVar3 != 0) goto LAB_0c2cf74c;
      goto LAB_0c2cf746;
    }
    unaff_r5 = unaff_r5 + 1;
    param_1 = param_1 + 1;
  } while( true );
}


