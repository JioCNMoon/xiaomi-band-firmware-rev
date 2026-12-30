// FUN_0c60c73c @ 0xc60c73c  (thumb)

undefined4 FUN_0c60c73c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [68];
  
  iVar1 = FUN_0c6090a4();
  iVar1 = iVar1 + 1;
  if (param_2 == 0) {
    FUN_0c609e20(param_1,0x2cc0464c);
    iStack_64 = FUN_0c12bc8c(0);
  }
  else {
    FUN_0c609e7c(param_1,0x2cc04b34,param_2);
    iStack_64 = aKz(param_2,0x2cc97100);
    if (iStack_64 == 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar4);
      iVar2 = FUN_0c609a48(param_1,iVar1,0);
      uVar5 = 0x2cb81f88;
      goto LAB_0c60c878;
    }
  }
  iVar2 = FUN_0c60b64c(&iStack_68,&iStack_6c);
  if (iVar2 == 0) {
    if (iStack_6c != 0x1b) goto LAB_0c60c786;
LAB_0c60c80c:
    if (param_2 == 0) goto LAB_0c60c78a;
    iStack_64 = FUN_0c12ae04(param_2,0x2cb87218,iStack_64);
    if (iStack_64 == 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar4);
      iVar2 = FUN_0c609a48(param_1,iVar1,0);
      uVar5 = 0x2cc04b4c;
      goto LAB_0c60c878;
    }
    FUN_0c60b64c(&iStack_68,&iStack_6c);
    if (iStack_6c != -1) goto LAB_0c60c78a;
    uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    uVar3 = FUN_0c60acc0(param_1,&UNK_0c6cb4fd,&iStack_68,uVar3,param_3);
    iVar2 = FUN_0c12ba1c(iStack_64);
LAB_0c60c7c6:
    FUN_0c12aea0(iStack_64);
  }
  else {
    iVar2 = iStack_68 + 1;
    auStack_60[iStack_68] = 10;
    iStack_68 = iVar2;
    if (iStack_6c == 0x1b) goto LAB_0c60c80c;
LAB_0c60c786:
    if (iStack_6c != -1) {
LAB_0c60c78a:
      auStack_60[iStack_68] = (char)iStack_6c;
      iStack_68 = iStack_68 + 1;
    }
    uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    uVar3 = FUN_0c60acc0(param_1,&UNK_0c6cb4fd,&iStack_68,uVar3,param_3);
    iVar2 = FUN_0c12ba1c(iStack_64);
    if (param_2 != 0) goto LAB_0c60c7c6;
  }
  if (iVar2 == 0) {
    FUN_0c609128(param_1,iVar1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    return uVar3;
  }
  FUN_0c6090bc(param_1,iVar1);
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar3 = FUN_0c1306fc(*puVar4);
  iVar2 = FUN_0c609a48(param_1,iVar1,0);
  uVar5 = 0x2cb5a41c;
LAB_0c60c878:
  FUN_0c609e7c(param_1,0x2cc04b38,uVar5,iVar2 + 1,uVar3);
  FUN_0c609128(param_1,iVar1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  return 6;
}


