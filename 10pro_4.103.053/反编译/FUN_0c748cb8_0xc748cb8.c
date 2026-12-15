// FUN_0c748cb8 @ 0xc748cb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c748cb8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((iRam2010d0a8 == 0) || (puRam2010d0a0 == (undefined4 *)0x0)) {
LAB_0c748cfe:
    uRam2010d094 = 0;
  }
  else {
    (**(code **)(iRam2010d0a8 + 0xc))();
    iVar1 = func_0x0c596428(*puRam2010d0a0);
    if (iVar1 == 0) goto LAB_0c748cfe;
    if (iVar1 == 2) {
      iVar3 = 1;
      uRam2010d094 = (char)iVar1;
      goto LAB_0c748ce4;
    }
    if (iVar1 == 1) {
      iVar3 = 2;
      uRam2010d094 = (char)iVar1;
      goto LAB_0c748ce4;
    }
  }
  iVar3 = 0;
LAB_0c748ce4:
  iVar1 = FUN_0c5f7a38(*(undefined4 *)(iRam2010d08c + (iVar3 + 2) * 4));
  for (piVar2 = (int *)func_0x0c597308(*(undefined4 *)(iVar1 + 100)); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c597628(*(undefined4 *)(iVar1 + 100),piVar2)) {
    iVar3 = *piVar2;
    if (iVar3 != iVar1) {
      func_0x0c595f40(iVar3,1);
    }
    else {
      func_0x0c595f40(iVar1,0);
    }
    func_0x0c596678(*piVar2,iVar3 == iVar1);
    func_0x0c596a48(*piVar2,0x21,0);
  }
  return;
}


