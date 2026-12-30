// FUN_0c186c34 @ 0xc186c34  (thumb)

void FUN_0c186c34(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar3;
  char in_ZR;
  
code_r0x0c186c34:
  if (in_ZR == '\0') {
    *(uint *)(unaff_r7 + 4) = param_2;
    iVar2 = FUN_0c180b74(unaff_r7 + 8);
    if (iVar2 == 0) goto LAB_0c186be4;
  }
  else {
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(param_3 * 2 + 0x2c664ce8);
  }
  FUN_0c186b74();
LAB_0c186c4c:
  unaff_r6 = unaff_r6 + 1;
  if (unaff_r10 <= unaff_r6) {
    return;
  }
  param_2 = *(uint *)(unaff_r11 + unaff_r6 * 4);
  uVar1 = param_2 - 0xac00;
  if (uVar1 <= unaff_r9) goto code_r0x0c186ba2;
  iVar2 = 0x2b1;
  iVar3 = 0;
  do {
    param_3 = iVar3 + iVar2 >> 1;
    uVar1 = *(uint *)(param_3 * 4 + 0x2c664220);
    if (param_2 < uVar1 >> 0xe) {
      iVar2 = param_3 + -1;
    }
    else {
      if (param_2 < (uVar1 >> 0xe) + ((uVar1 << 0x12) >> 0x19)) {
        if ((uVar1 & 1) <= unaff_r8) {
          in_ZR = (uVar1 & 0x7e) == 0;
          goto code_r0x0c186c34;
        }
        break;
      }
      iVar3 = param_3 + 1;
    }
  } while (iVar3 <= iVar2);
  goto LAB_0c186be4;
code_r0x0c186ba2:
  *(uint *)(unaff_r7 + 4) = uVar1 / 0x24c;
  FUN_0c14abec();
  FUN_0c14abec();
  if (uVar1 % 0x1c != 0) {
LAB_0c186be4:
    FUN_0c14abec();
  }
  goto LAB_0c186c4c;
}


