// FUN_0c44a3dc @ 0xc44a3dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c44a456) */

void FUN_0c44a3dc(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r7;
  
  in_r3 = in_r3 << 1;
  iVar2 = unaff_r7 << 2;
  FUN_0c130d20(6,0x2cb98248,0x2cbcd0f4,0x2cd1f454,iVar2);
  if ((iRam00000015 == 0x2cd464bc) && (*(char *)(iRam00000029 + 8) == '\x04')) {
    FUN_0c44b0bc();
    if ((in_r3 == 0) || (iVar1 = func_0x0c4c8fb0(in_r3), iVar1 == 0)) {
      FUN_0c130d20(3,0x2cb98028,0x2cb98d18,0x2cd1f42c,iVar2);
    }
    else {
      FUN_0c449654(in_r3);
    }
    FUN_0c130d20(6,0x2cb98268,0x2cbcd0f4,0x2cd1f454);
    return;
  }
  return;
}


