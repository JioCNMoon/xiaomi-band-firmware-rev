// FUN_0c34ea70 @ 0xc34ea70  (thumb)

void FUN_0c34ea70(undefined4 param_1,undefined1 param_2,short param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  do {
    *(undefined1 *)(unaff_r7 + 2) = param_2;
    bVar1 = *(byte *)(unaff_r7 + 2);
    while (bVar1 < 9) {
      *(char *)(unaff_r7 + 2) = *(char *)(unaff_r7 + 2) + '\x01';
      bVar1 = *(byte *)(unaff_r7 + 2);
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  (*(code *)*unaff_r5)(1);
  if ((code *)*unaff_r4 == (code *)0x0) {
    sVar2 = 3;
    do {
      *(undefined1 *)(unaff_r7 + 3) = 0;
      bVar1 = *(byte *)(unaff_r7 + 3);
      while (bVar1 < 9) {
        *(char *)(unaff_r7 + 3) = *(char *)(unaff_r7 + 3) + '\x01';
        bVar1 = *(byte *)(unaff_r7 + 3);
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    return;
  }
  (*(code *)*unaff_r4)(3);
  return;
}


