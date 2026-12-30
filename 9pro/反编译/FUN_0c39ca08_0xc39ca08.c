// FUN_0c39ca08 @ 0xc39ca08  (thumb)

undefined4 FUN_0c39ca08(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = *(int *)(unaff_r4 + 4);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x240);
    *unaff_r7 = 0x2c745e44;
    unaff_r7[1] = uVar2;
    unaff_r7[4] = unaff_r7;
    FUN_0c3a09c8(iVar1 + 4);
    stay_normal();
    (**(code **)(**(int **)(unaff_r4 + 0x240) + 0x38))();
  }
  return 0;
}


