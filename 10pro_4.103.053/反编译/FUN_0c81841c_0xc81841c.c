// FUN_0c81841c @ 0xc81841c  (thumb)

void FUN_0c81841c(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(char *)(*param_1 + 0x1c4) == '\0') {
    return;
  }
  iVar8 = *(int *)(*param_1 + 0x1c8);
  if (iVar8 != 0) {
    iVar6 = 0;
    iVar7 = 0x2cdebca4;
    do {
      iVar2 = func_0x0c597140(iVar8,*(undefined4 *)(iVar7 + 4));
      iVar7 = iVar7 + 0xc;
      if (iVar2 == 0) {
        cVar1 = *(char *)(iVar6 * 0xc + 0x2cdebca4);
        if (cVar1 != '\x02') {
          uRam20115168 = func_0x0c596ed8(&UNK_0c819159,2000,cVar1);
          return;
        }
        piVar3 = (int *)FUN_0c81e0f4();
        iVar8 = *piVar3;
        if (iVar8 == 0) {
          FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebc8c);
          return;
        }
        uVar4 = FUN_0c8a60d0();
        uVar5 = func_0x0c597170(iVar8);
        FUN_0c909364(uVar5,0x20119f80,0xff,0);
        func_0x0c5966a0(uVar5,0xffffff,0);
        func_0x0c596ca0(uVar5,0);
        func_0x0c5964c0(uVar5,0x17c);
        func_0x0c597290(uVar5,2,0,0xf0);
        func_0x0c595b38(uVar5,2,0);
        (*(code *)0x1c0756b1)(uVar5,0x2ccae838,uVar4);
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x1a);
  }
  return;
}


