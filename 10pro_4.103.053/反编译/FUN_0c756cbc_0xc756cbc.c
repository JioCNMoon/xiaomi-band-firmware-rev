// FUN_0c756cbc @ 0xc756cbc  (thumb)

/* WARNING: Possible PIC construction at 0x0c756d08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c756d68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c756d7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c756d6c) */
/* WARNING: Removing unreachable block (ram,0x0c756d0c) */
/* WARNING: Removing unreachable block (ram,0x0c756d52) */
/* WARNING: Removing unreachable block (ram,0x0c756d54) */
/* WARNING: Removing unreachable block (ram,0x0c756d56) */
/* WARNING: Removing unreachable block (ram,0x0c756d82) */
/* WARNING: Removing unreachable block (ram,0x0c756d96) */
/* WARNING: Removing unreachable block (ram,0x0c756d98) */
/* WARNING: Removing unreachable block (ram,0x0c756d9a) */

void FUN_0c756cbc(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c596ec8();
  uRam2010d520 = 0;
  if (iRam2010d5a0 != 0) {
    iVar1 = FUN_0c895cec();
    if ((iVar1 == 4) && (cRam2010d510 != '\0')) {
      uVar2 = 1;
      iVar1 = iRam2010d5a4;
    }
    else {
      func_0x0c596cf0(iRam2010d5a0,0x10);
      FUN_0c89594c(iRam2010d5a0,1);
      uVar2 = 0x10;
      iVar1 = iRam2010d5a0;
    }
    (*(code *)0x1c029345)(iVar1,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8955c,0x2cc89544);
  return;
}


