// FUN_0c3c7ed0 @ 0xc3c7ed0  (thumb)

void FUN_0c3c7ed0(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float fVar3;
  undefined8 uVar4;
  
  if (unaff_r8 == 0) {
    iVar2 = FUN_0c39e28c(0x200ce7c8);
    if (iVar2 != 0) {
      FUN_0c6a9a6c(uRam200ce7c8,(float)unaff_r5[2] * 100.0,*(undefined4 *)(unaff_r4 + 0x20));
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      FUN_0c141fe0();
      FUN_0c67ddfc(uRam200ce7c8);
      LE_Set_Resolvable_Private_Address_Timeout();
    }
    unaff_r6 = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined1 *)(unaff_r4 + 0x107) = 1;
  }
  uVar4 = FUN_0c67e7f8(*unaff_r5,unaff_r5[1],1000,0);
  fVar3 = (float)unaff_r5[2];
  *(undefined8 *)(unaff_r7 + 8) = uVar4;
  uVar1 = *(undefined1 *)(unaff_r4 + 0x58);
  *(float *)(unaff_r7 + 0x10) = fVar3 * 100.0;
  FUN_0c6a9dc0(unaff_r7 + 0x48,unaff_r6,unaff_r7 + 8,uVar1);
  FUN_0c3c77d0();
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
  FUN_0c130d20(7,0x2cb7c958,0x2cb7bbbc);
  if (*(char *)(unaff_r4 + 0x108) != '\0') {
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    *(undefined4 *)(unaff_r7 + 0x68) = 0;
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  }
  FUN_0c3c69f4();
  return;
}


