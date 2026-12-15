// FUN_0c900d1c @ 0xc900d1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90095a) */
/* WARNING: Removing unreachable block (ram,0x0c900924) */

void FUN_0c900d1c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_r5;
  int unaff_r7;
  
  FUN_0c8f7474();
  FUN_0ca4ef40(6,0,0x2cc4ebe0,0x2ccd6b9c);
  if (*unaff_r5 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  iVar1 = FUN_0c287824(0x2ce0b444,0,unaff_r7 + 0x28,1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = *puVar2;
    *(undefined4 *)(unaff_r7 + 8) = 0x2ce056d0;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    FUN_0ca4ef40(3,0,0x2ccd70c0,0x2ccd6b9c);
  }
  FUN_0ca61a5c(1,unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x2c);
  FUN_0c9005fc((char *)(unaff_r7 + 0x10),9);
  if (*(char *)(unaff_r7 + 0x10) == '\0') {
    uVar3 = 3;
    *(undefined1 *)(unaff_r7 + 0x20) = 3;
  }
  else {
    uVar3 = 2;
    *(undefined1 *)(unaff_r7 + 0x20) = 2;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  *(undefined4 *)(unaff_r7 + 8) = 0x2ce056d0;
  FUN_0ca4ef40(6,0,0x2ccd70fc,0x2ccd6b9c);
  FUN_0c287554(iVar1,unaff_r7 + 0x18,uRam2ce0b448);
  FUN_0c2874e0(iVar1);
  return;
}


