// FUN_0c5cb748 @ 0xc5cb748  (thumb)

void FUN_0c5cb748(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  float afStack_1c [2];
  
  afStack_1c[0] = 0.0;
  iVar2 = FUN_0cafc520(*(undefined4 *)(param_1 + 0x28),afStack_1c);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0xd0) = 0;
    *(char *)(param_1 + 0xa1) = (0.0 < afStack_1c[0]) * (char)(int)afStack_1c[0];
    iVar2 = FUN_0cafcc04(*(undefined4 *)(param_1 + 0x28),afStack_1c);
    *(char *)(param_1 + 0xa2) = (char)iVar2;
    if ((iVar2 == 0) || (bVar1 = *(byte *)(param_1 + 0xa3), bVar1 == 0)) {
      bVar4 = *(byte *)(param_1 + 0xa1);
      *(undefined1 *)(param_1 + 0x160) = 0;
      uVar3 = 0;
    }
    else {
      bVar4 = *(byte *)(param_1 + 0xa1);
      if (bVar1 < bVar4) {
        uVar3 = 1;
        *(undefined1 *)(param_1 + 0x160) = 1;
      }
      else {
        if (bVar4 < bVar1) {
          uVar3 = 3;
        }
        else {
          uVar3 = 2;
        }
        *(undefined1 *)(param_1 + 0x160) = uVar3;
      }
    }
    *(undefined1 *)(param_1 + 0xbb) = uVar3;
    *(byte *)(param_1 + 0xa3) = bVar4;
    *(byte *)(param_1 + 0xf1) = bVar4;
    FUN_0ca4ef40(6,0,0x2cc3b7f4,0x2cc3b414,bVar4,iVar2);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3b7e4,0x2cc3b414,iVar2);
    *(undefined1 *)(param_1 + 0xf1) = 0;
    *(undefined1 *)(param_1 + 0xd0) = 1;
    if (*(char *)(param_1 + 0xa3) != '\0') {
      *(char *)(param_1 + 0xa1) = *(char *)(param_1 + 0xa3);
      return;
    }
  }
  return;
}


