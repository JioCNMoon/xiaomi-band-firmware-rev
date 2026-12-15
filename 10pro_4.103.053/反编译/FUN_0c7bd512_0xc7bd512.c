// FUN_0c7bd512 @ 0xc7bd512  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bd532: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bd536) */

void FUN_0c7bd512(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c7abda4();
  iVar2 = FUN_0c7abdc8(param_1);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    (*(code *)0x2c4505)(iVar1,0x20111fb8,0);
    return;
  }
  return;
}


