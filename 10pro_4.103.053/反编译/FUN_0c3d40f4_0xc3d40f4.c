// FUN_0c3d40f4 @ 0xc3d40f4  (thumb)

undefined4 FUN_0c3d40f4(void)

{
  int iVar1;
  char cStack_12;
  byte abStack_11 [5];
  
  FUN_0c3d3b64(1,0x2cc11cb8,0x2cc17798,0xd6,0x2cc17538,0x2cc17798);
  iVar1 = FUN_0c54e6c8(&cStack_12);
  if (-1 < iVar1) {
    if (cStack_12 != '\0') {
      return 0;
    }
    iVar1 = FUN_0c54e504(abStack_11);
    if (-1 < iVar1) {
      if (abStack_11[0] < 5) {
        return 1;
      }
      if (abStack_11[0] - 5 < 5) {
        return 2;
      }
    }
  }
  return 0xffffffff;
}


