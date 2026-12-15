// weatherCurrentSunRise @ 0xc75f1a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weatherCurrentSunRise(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _LAB_0c75f1f4;
  func_0x0c597748();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c75f208,_LAB_0c75f204,_LAB_0c75f200,_LAB_0c75f1fc,_LAB_0c75f1f8);
    return;
  }
  *(undefined2 *)(iVar2 + 0x1c) = 0xff00;
  func_0x0c5972e8(*(undefined4 *)(iVar2 + 8));
  func_0x0c596cf0(*(undefined4 *)(*piVar1 + 8),1);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(*(undefined4 *)(*piVar1 + 4),1);
  return;
}


