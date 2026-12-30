// FUN_0c34e696 @ 0xc34e696  (thumb)

void FUN_0c34e696(undefined1 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 in_r12;
  undefined1 in_lr;
  
  *(undefined1 *)(unaff_r7 + 8) = param_1;
  pcVar3 = (code *)*param_4;
  *(undefined1 *)(unaff_r7 + 9) = in_lr;
  *(undefined1 *)(unaff_r7 + 10) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0xb) = in_r12;
  *(undefined1 *)(unaff_r7 + 0xd) = param_3;
  (*pcVar3)(unaff_r7 + 8,7);
  if (pcRam20107120 == (code *)0x0) {
    sVar2 = 4;
    do {
      *(undefined1 *)(unaff_r7 + 6) = 0;
      bVar1 = *(byte *)(unaff_r7 + 6);
      while (bVar1 < 9) {
        *(char *)(unaff_r7 + 6) = *(char *)(unaff_r7 + 6) + '\x01';
        bVar1 = *(byte *)(unaff_r7 + 6);
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  else {
    (*pcRam20107120)(4);
  }
  (*(code *)*unaff_r5)(1);
  if (pcRam20107120 != (code *)0x0) {
    (*pcRam20107120)(3);
    return;
  }
  sVar2 = 3;
  do {
    *(undefined1 *)(unaff_r7 + 7) = 0;
    bVar1 = *(byte *)(unaff_r7 + 7);
    while (bVar1 < 9) {
      *(char *)(unaff_r7 + 7) = *(char *)(unaff_r7 + 7) + '\x01';
      bVar1 = *(byte *)(unaff_r7 + 7);
    }
    sVar2 = sVar2 + -1;
  } while (sVar2 != 0);
  return;
}


