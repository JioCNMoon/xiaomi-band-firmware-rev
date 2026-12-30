// FUN_0c3c8160 @ 0xc3c8160  (thumb)

void FUN_0c3c8160(void)

{
  int iVar1;
  int unaff_r4;
  float fVar2;
  float fVar3;
  undefined8 *unaff_r7;
  undefined8 in_d7;
  
  if (!NAN((float)((ulonglong)in_d7 >> 0x20))) {
    *unaff_r7 = unaff_r7[0xb];
    fVar2 = *(float *)(unaff_r7 + 0xc);
    fVar3 = *(float *)((int)unaff_r7 + 0x6c);
    iVar1 = FUN_0c67e37c(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x54),0,0);
    if ((((iVar1 == 0) ||
         (iVar1 = FUN_0c67e37c(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),0,0),
         iVar1 == 0)) || (fVar2 != 0.0)) || (fVar3 != 0.0)) {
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


