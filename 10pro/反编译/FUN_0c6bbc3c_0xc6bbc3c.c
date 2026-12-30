// FUN_0c6bbc3c @ 0xc6bbc3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6bbc66: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6bbc80: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6bbc6a) */
/* WARNING: Removing unreachable block (ram,0x0c6bbc84) */

void FUN_0c6bbc3c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  
  iVar1 = iRam2012cb0c;
  puVar2 = (undefined4 *)(iRam2012cb0c + 0xfbc);
  *(undefined2 *)(iRam2012cb0c + 0xf9a) = 0;
  *puVar2 = 0;
  *(undefined2 *)(iVar1 + 0xf9c) = 0;
  *(undefined4 *)(iVar1 + 0xfc0) = 0;
  *(undefined1 *)(iVar1 + 0xfc4) = 0;
  (*(code *)0x27676d)(iVar1 + 4,0,0x240,0,in_r3);
  return;
}


