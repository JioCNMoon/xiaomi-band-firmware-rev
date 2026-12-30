// FUN_0c3031a8 @ 0xc3031a8  (thumb)

undefined4 FUN_0c3031a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  
  FUN_0c3029d4();
  iVar1 = FUN_0c30af20();
  if ((iVar1 == 0) && (*(int *)(unaff_r7 + 0x10) != 0)) {
    uVar2 = 0xffffffec;
  }
  else if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar4 = *(int *)(iVar1 + 8);
      if ((*(int *)(iVar4 + 0x48) == 0) ||
         (*(int *)(iVar4 + 0x160) - *(int *)(iVar4 + 0xdd0) <= *(int *)(iVar4 + 0x48))) {
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
        iVar3 = FUN_0c0675e6(*(undefined4 *)(unaff_r7 + 8),5);
        if (iVar3 == 0) {
LAB_0c30322e:
          uVar2 = 0xffffffef;
        }
        else if (*(int *)(iVar4 + 0xe8) == 0) {
          iVar3 = alarm_data_module_ringtimes_increase(3,iVar1,*(undefined4 *)(unaff_r7 + 4));
          iVar4 = 0;
          if (iVar3 != 0) goto LAB_0c3031e0;
          iVar1 = FUN_0c30abe4(iVar1,*(undefined4 *)(unaff_r7 + 8));
          if (iVar1 != 0) goto LAB_0c30322e;
          uVar2 = 0xffffffe4;
        }
        else {
          uVar2 = 0xffffffe2;
        }
      }
      else {
        uVar2 = 0xffffffe9;
      }
    }
  }
  else {
    uVar2 = 0xffffffd8;
  }
  FUN_0c2ff1ae(uVar2);
  iVar4 = -1;
LAB_0c3031e0:
  FUN_0c302580();
  FUN_0c070790();
  if (iVar4 == -1) {
    uVar2 = FUN_0c2ff1be();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


