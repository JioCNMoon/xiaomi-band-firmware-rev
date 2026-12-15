// FUN_0c54c534 @ 0xc54c534  (thumb)

/* WARNING: Possible PIC construction at 0x0c54c544: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c54c548) */
/* WARNING: Removing unreachable block (ram,0x0c54c57c) */
/* WARNING: Removing unreachable block (ram,0x0c54c54e) */
/* WARNING: Removing unreachable block (ram,0x0c54c550) */

int FUN_0c54c534(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 != 0) {
SUB_0c5975d8:
    iVar1 = (*(code *)0x276bc1)(iVar1);
    return iVar1;
  }
  iVar1 = FUN_0c54d850(param_1,param_2,0xff);
  if (iVar1 == 0) {
    iVar1 = -0x3d;
  }
  else if (0 < iVar1) {
    *(undefined1 *)(param_2 + iVar1) = 0;
    iVar1 = param_2;
    goto SUB_0c5975d8;
  }
  return iVar1;
}


