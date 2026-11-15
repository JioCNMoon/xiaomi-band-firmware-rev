/* course_list_item @ 0xc59f62c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void course_list_item(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int *unaff_r5;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar4 = func_0x0c9e509c(_DAT_0c59f674,_DAT_0c59f670);
    uVar3 = uRam0c59f67c;
    uVar2 = uRam0c59f678;
    uVar1 = uRam0c59f654;
    *unaff_r4 = uVar4;
    func_0x0c130d74(6,uVar3,uVar2,uVar1);
    *unaff_r5 = *unaff_r5 + 1;
    return;
  }
  *unaff_r5 = *unaff_r5 + 1;
  return;
}

