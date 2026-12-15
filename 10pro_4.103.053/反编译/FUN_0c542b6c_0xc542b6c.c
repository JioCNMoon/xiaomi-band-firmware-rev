// FUN_0c542b6c @ 0xc542b6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54c5cc) */
/* WARNING: Removing unreachable block (ram,0x0c54c5d6) */
/* WARNING: Removing unreachable block (ram,0x0c54c5e0) */

uint FUN_0c542b6c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54d850(param_1,param_2,0xff);
    if (iVar1 < 1) {
      return 0xffffffea;
    }
    *(undefined1 *)(param_2 + iVar1) = 0;
    uVar2 = func_0x0c5975d8(param_2);
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (0xfe < uVar2) {
      return 0xffffffea;
    }
    if (param_2 != 0) {
      func_0x0c595e30(param_2,iVar1,uVar2 + 1);
    }
  }
  if ((int)uVar2 < 1) {
    return 0xffffffea;
  }
  return uVar2;
}


