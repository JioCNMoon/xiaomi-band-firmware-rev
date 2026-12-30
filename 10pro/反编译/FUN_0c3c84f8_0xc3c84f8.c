// FUN_0c3c84f8 @ 0xc3c84f8  (thumb)

void FUN_0c3c84f8(void)

{
  int iVar1;
  undefined1 in_r3;
  int unaff_r4;
  float fVar2;
  int unaff_r5;
  float fVar3;
  undefined8 *unaff_r7;
  undefined8 unaff_d8;
  
  *(int *)(unaff_r4 + 0xd4) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(int *)(unaff_r4 + 0xd8) = (int)unaff_d8;
  *(undefined1 *)(unaff_r4 + 0xd0) = in_r3;
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    FUN_0c6aa050(unaff_r7 + 1);
    FUN_0c3c75ac();
    if (*(char *)(unaff_r4 + 0x108) != '\0') {
      *(undefined4 *)((int)unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 7) = 0;
      *(undefined4 *)(unaff_r7 + 5) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x2c) = 0;
    }
    FUN_0c3c69f4();
  }
  if ((!NAN(*(float *)(unaff_r5 + 0x40))) && (!NAN(*(float *)(unaff_r5 + 0x44)))) {
    *unaff_r7 = unaff_r7[0xb];
    fVar2 = *(float *)(unaff_r7 + 0xc);
    fVar3 = *(float *)((int)unaff_r7 + 0x6c);
    iVar1 = FUN_0c67e37c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),0,0);
    if ((iVar1 == 0) ||
       (((iVar1 = FUN_0c67e37c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0,0),
         iVar1 == 0 || (fVar2 != 0.0)) || (fVar3 != 0.0)))) {
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x8c));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x11));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x84));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 0x74));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xe));
      FUN_0c67ddfc(fVar3);
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xd));
      FUN_0c67ddfc(*(undefined4 *)((int)unaff_r7 + 100));
      FUN_0c67ddfc(fVar2);
      FUN_0c130d20(3,0x2cb7c870,0x2cb7bbbc);
      if (*(int *)(unaff_r4 + 0x24) == 0) {
        return;
      }
      iVar1 = FUN_0c6aebfc();
      if (iVar1 == 0) {
        return;
      }
      FUN_0c130d20(3,0x2cb7c930,0x2cb7bbbc,iVar1);
      return;
    }
  }
  FUN_0c130d20(3,0x2cb7c858,0x2cb7bbbc);
  return;
}


