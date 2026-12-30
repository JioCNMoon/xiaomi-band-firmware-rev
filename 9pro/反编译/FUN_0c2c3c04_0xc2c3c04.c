// FUN_0c2c3c04 @ 0xc2c3c04  (thumb)

void FUN_0c2c3c04(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_r4;
  int *unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  
  iVar3 = *unaff_r5;
  uVar1 = FUN_0c3bdbdc();
  *(undefined4 *)(iVar3 + 8) = uVar1;
  FUN_0c2c1ccc();
  if (*unaff_r8 != 0) {
    FUN_0c3be6bc(*(undefined4 *)(iVar3 + 8),1);
    FUN_0c2a5a98(*(undefined4 *)(iVar3 + 8));
    FUN_0c1baf58(*(undefined4 *)(iVar3 + 8),0x150,0x27d1);
    FUN_0c1f0074(*(undefined4 *)(iVar3 + 8),0);
  }
  if (((*(char *)(unaff_r6 + 0x12) == '\0') || (*unaff_r4 == 0)) ||
     (*(char *)(*unaff_r4 + 0x24) == '\0')) goto LAB_0c2c38c2;
  FUN_0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  deal_json_write_watchface_list(unaff_r7 + 0xc);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 == 1) {
    piVar2 = (int *)0x200cf8e4;
LAB_0c2c3896:
    *(undefined4 *)(unaff_r6 + 10) = *(undefined4 *)(*piVar2 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iVar3 == 2) {
      piVar2 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iVar3 == 3) {
      piVar2 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  iVar3 = *unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x12) = 0;
  *(undefined1 *)(iVar3 + 0x24) = 0;
  FUN_0c2c0b04();
  FUN_0c45d498(0x200c9319);
  FUN_0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  FUN_0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19);
  uRam200cfd2c = 1;
  FUN_0c2c2f00();
  FUN_0c2c0750();
  FUN_0c2c1c6c(1);
  if (iRam200cfdec != 0) {
    *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (iRam200cfe04 != 0) {
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (iRam200cfe40 == 0) {
    iRam200cfe40 = FUN_0c3dbca6(0x2c67306c,&UNK_0c34407d);
    FUN_0c06b0e8(6,0x2c6d9127,0x2c6e44b8,0x2c6d9e86);
  }
  FUN_0c06b0e8(6,0x2c6d9149,0x2c6e44b8,0x2c6d99d2);
  FUN_0c2a8e38();
  return;
}


