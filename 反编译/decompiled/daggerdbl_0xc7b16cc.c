/* daggerdbl @ 0xc7b16cc */

int daggerdbl(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r10;
  undefined8 uVar3;
  
  uVar3 = func_0x0c1f04a0();
  if (unaff_r10 != 0) {
    iVar2 = 0;
    do {
      func_0x0c1d4e60();
      iVar1 = func_0x0c1dfcf8();
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) break;
    } while (unaff_r10 != iVar2);
  }
  iVar2 = (int)((ulonglong)uVar3 >> 0x20) + -3;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  **(undefined8 **)(unaff_r7 + 4) = uVar3;
  return iVar2;
}

