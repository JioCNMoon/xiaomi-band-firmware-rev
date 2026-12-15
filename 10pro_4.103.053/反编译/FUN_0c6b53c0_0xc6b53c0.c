// FUN_0c6b53c0 @ 0xc6b53c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b53ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b53e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b53ce) */
/* WARNING: Removing unreachable block (ram,0x0c6b53ec) */

int FUN_0c6b53c0(void)

{
  int iVar1;
  
  if (iRam20108cc0 != 0) {
SUB_0c596df8:
    iVar1 = (*(code *)0x1c02ef71)();
    return iVar1;
  }
  if ((iRam20108cac == 0) || (iVar1 = func_0x0c596df8(), iVar1 == 0)) {
    if ((iRam20108c98 != 0) || (iVar1 = iRam20108c84, iRam20108c84 != 0)) goto SUB_0c596df8;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


