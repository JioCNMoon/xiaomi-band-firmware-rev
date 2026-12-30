// FUN_0c66f85c @ 0xc66f85c  (thumb)

void FUN_0c66f85c(int param_1,undefined1 param_2,short param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  
  iVar4 = unaff_r4 + (param_1 + 0x2e) * 4;
  *(short *)(iVar4 + 4) = (param_3 + 2) * 8;
  uVar2 = param_4 & 7;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(undefined1 *)(iVar4 + 7) = param_2;
  iVar1 = ((param_4 << 0x18) >> 0x1b) + uVar2;
  *(char *)(iVar4 + 6) = (char)param_4;
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar3 = 0x20128848;
    do {
      *(char *)(iVar3 + 0xd1) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *(char *)(iVar3 + 0xd0) = (char)param_1;
      *(undefined1 *)(iVar3 + 0xd4) = 0;
      iVar3 = iVar3 + 5;
    } while (iVar1 != iVar4);
  }
  *(char *)(unaff_r4 + 0x65) = (char)iVar1;
  *(undefined1 *)(unaff_r4 + 0x5c) = 1;
  return;
}


