// FUN_0c0ebe2c @ 0xc0ebe2c  (thumb)

void FUN_0c0ebe2c(void)

{
  int iVar1;
  int in_r3;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (in_r3 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined2 *)(unaff_r7 + 8) = 0;
    iVar1 = FUN_0c06674e(unaff_r7 + 0xd,unaff_r7 + 4,6);
    if (iVar1 != 0) {
      FUN_0c3451e0(unaff_r7 + 0xd);
      FUN_0c06b0e8(6,0x2c642d07,0x2c7439c5,0x2c646463);
      (**(code **)(*unaff_r5 + 0x90))(*unaff_r4,unaff_r7 + 0xc);
    }
  }
  return;
}


