// FUN_0c1ed74c @ 0xc1ed74c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c347be2) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed96) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda8) */
/* WARNING: Removing unreachable block (ram,0x0ca4edb4) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda2) */
/* WARNING: Removing unreachable block (ram,0x0ca4edca) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda4) */
/* WARNING: Removing unreachable block (ram,0x0ca4edc0) */

int FUN_0c1ed74c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [36];
  
  iStack_40 = FUN_0c347bf4(param_2,0x200fe5e8);
  if (iStack_40 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd1b3c,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af40);
    uStack_44 = 5;
    iStack_3c = iStack_40;
    iVar1 = FUN_0c913260(0x15,0x17,&uStack_44,0xc,auStack_38,0x20);
    if (iVar1 != 0) {
      FUN_0c1dcc38(0xb,auStack_38,iVar1);
      FUN_0ca4ef40(6,0,0x2cbd1b4c,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af60,uStack_44 & 0xff);
    }
    uRam200fe5e8 = 0;
    uRam200fe5ec = 0;
    return 0x200fe5e8;
  }
  return iStack_40;
}


