// FUN_0c7e7a6c @ 0xc7e7a6c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e79da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e7a20: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e79de) */
/* WARNING: Removing unreachable block (ram,0x0c7e7a24) */
/* WARNING: Removing unreachable block (ram,0x0c5966a0) */

void FUN_0c7e7a6c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cca4b4c,0x2cc966e4);
  if (iRam201122e8 != 0) {
    uRam201122e4 = FUN_0ca41974(0x2cca4ad4);
    uRam201122d8 = FUN_0ca41974(0x2cca4af0);
    uRam201122dc = FUN_0ca41974(0x2cca4b08);
    uRam201122e0 = FUN_0ca41974(0x2cca4b24);
    uRam201122d0 = FUN_0ca41974(0x2cca4b3c);
    uRam201122d4 = FUN_0ca41974(0x2cc9dbf4);
    iVar1 = FUN_0c8f3078();
    if (iVar1 == 0) {
      iVar1 = *(int *)(iRam201122e8 + 0xc);
      uVar2 = uRam201122d8;
      if (iVar1 != 0) goto SUB_0c595c20;
      iVar1 = *(int *)(iRam201122e8 + 0x10);
      uVar2 = uRam201122dc;
    }
    else {
      if (*(int *)(iRam201122e8 + 4) != 0) {
        FUN_0c5f7a48(*(int *)(iRam201122e8 + 4),0);
      }
      iVar1 = *(int *)(iRam201122e8 + 0xc);
      uVar2 = uRam201122e0;
    }
    if (iVar1 != 0) {
SUB_0c595c20:
      (*(code *)0x1c075625)(iVar1,uVar2);
      return;
    }
  }
  return;
}


