// system_lowdisk_reminder_show @ 0xc13b5e0  (thumb)

uint system_lowdisk_reminder_show
               (int param_1,int param_2,undefined4 param_3,uint param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_2 * 0xc + *(int *)(param_1 + 0xc) + 0x15c);
  iVar6 = iVar5 + 0x3f0;
  if (*(int *)(iVar5 + 0x3f0) != 0) {
    uVar1 = func_0x0c0ab9fc(iVar6);
    if ((uVar1 == 0) &&
       ((*(int *)(iVar5 + 0x3f4) == 0x1c || (uVar1 = func_0x0c0b253c(iVar6), uVar1 == 0)))) {
      uVar2 = func_0x0c0afadc(iVar6);
      if (0x3fff < uVar2) {
        uVar2 = 0x4000;
      }
      uVar3 = func_0x0c0afb34(iVar6);
      if (uVar3 == 0) {
LAB_0c13b644:
        if ((uVar2 < param_4) && (param_4 = uVar2, *(char *)(*(int *)(iVar5 + 0x3f0) + 5) == '\x01')
           ) goto LAB_0c13b652;
        if (*(int *)(iVar5 + 0x4d4) == 0) {
          *(uint *)(iVar5 + 0x4d0) = param_4;
          *(undefined4 *)(iVar5 + 0x4cc) = 0x17;
          if (param_4 != 0) {
            func_0x0c4349f0(*(undefined4 *)(iVar5 + 0x4c8),param_3,param_4);
          }
          uVar1 = func_0x0c0a96d0(iVar6,1);
        }
        else {
          uVar1 = func_0x0c0a528c(iVar6);
        }
        if (uVar1 == 0) {
          return param_4;
        }
        goto LAB_0c13b668;
      }
      uVar1 = func_0x0c0a5374(iVar6);
      if (-1 < (int)uVar1) {
        if (uVar3 <= uVar1) goto LAB_0c13b652;
        if (uVar3 - uVar1 <= uVar2) {
          uVar2 = uVar3 - uVar1;
        }
        goto LAB_0c13b644;
      }
    }
    else {
LAB_0c13b668:
      if (-1 < (int)uVar1) {
        return uVar1;
      }
    }
    if (uVar1 == 0xffff9780) {
      uVar4 = 0x51;
      goto LAB_0c13b654;
    }
  }
LAB_0c13b652:
  uVar4 = 0x37;
LAB_0c13b654:
  *param_5 = uVar4;
  return 0xffffffff;
}


