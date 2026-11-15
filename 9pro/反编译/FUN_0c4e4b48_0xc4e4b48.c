//  @ 0xc4e4b48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4e4b48(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar3;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  iVar3 = 0xc4e4b53;
  uVar1 = FUN_0c4e4a50();
  uVar2 = uVar1 & 0xff;
  switch(uVar2) {
  case 0:
    *(char *)(uVar1 + 0xb2) = (char)unaff_r7;
    *(int **)(unaff_r5 + 0x10) = unaff_r4;
    coprocessor_moveto(1,0,5,unaff_r5,in_cr14,in_cr10);
    *unaff_r4 = uVar1 + 0x96;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = (int)unaff_r4;
  case 1:
    *(undefined4 *)(uVar2 - 0x28c) = unaff_r9;
    *(undefined4 *)(uVar2 - 0x288) = 0xc564c6c;
  case 2:
    break;
  case 3:
    coprocessor_store(0xd,in_cr14,iVar3 + -0x3c);
    if (0x92 < iRam0c564d00) {
      return *(undefined4 *)(uint)*(byte *)(unaff_r7 + 0x12);
    }
    if ((int)(uint)*(byte *)(iRam0c564d00 + 8) <= iRam0c564d00 + -0x92) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    break;
  case 4:
                    /* WARNING: Read-only address (ram,0x0c4e4b73) is written */
    UNK_0c4e4b73 = (undefined1)*(undefined4 *)(unaff_r6 + 0x28);
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    func_0x0c4e4dc0(0x2c7bdf88,0x2c7bdd34,0x2c7bdcf3,0x2c7be168,0x133);
    return 0x13;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


