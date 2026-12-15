// alipay_npay_need_show_quick_open_guide @ 0xc7bdbad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_npay_need_show_quick_open_guide(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  piVar2 = _LAB_0c7bdc00;
  uVar1 = _LAB_0c7bdbfc;
  func_0x0ca4ef40(6,0,_LAB_0c7bdc08,_LAB_0c7bdc04,_LAB_0c7bdbfc);
  iVar3 = *piVar2;
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x58), iVar3 == 0)) {
    func_0x0ca4ef40(3,0,_LAB_0c7bdc0c,_LAB_0c7bdc04,uVar1);
  }
  else {
    (**(code **)(iVar3 + 0x1c))(iVar3,0);
    iVar3 = *piVar2;
    if ((*(char *)(iVar3 + 0x4e) != '\0') && (*(int *)(iVar3 + 0x2c) != 0)) {
      iVar3 = func_0x0c597210(*(int *)(iVar3 + 0x2c),0,*(char *)(iVar3 + 0x4e),iVar3,iVar3,unaff_r4,
                              unaff_r7,unaff_lr);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x36) = 0;
      }
      return;
    }
  }
  return;
}


