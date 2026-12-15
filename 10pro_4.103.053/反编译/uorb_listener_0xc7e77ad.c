// uorb_listener @ 0xc7e77ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uorb_listener(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = _LAB_0c7e77d8;
  if ((*_LAB_0c7e77d8 == 0) || (*(int *)(*_LAB_0c7e77d8 + 8) == 0)) {
    return;
  }
  iVar4 = func_0x0c596428(param_2);
  iVar5 = *(int *)(*piVar2 + 8);
  if (*(int *)(iVar5 + 0x54) != 0) {
    bVar3 = func_0x0c5965c0();
    if (iVar4 != 0) {
      func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),3);
      bVar1 = *(byte *)(iVar5 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar5 + 0x54),1);
      bVar1 = *(byte *)(iVar5 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && ((iVar4 != 0) != (bool)(bVar3 & 1))) {
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596a4c)(*(undefined4 *)(iVar5 + 0x54),0x21,0,param_4);
      return;
    }
  }
  return;
}


