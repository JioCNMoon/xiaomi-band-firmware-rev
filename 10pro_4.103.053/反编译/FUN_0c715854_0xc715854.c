// FUN_0c715854 @ 0xc715854  (thumb)

int FUN_0c715854(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_20 [8];
  
  if (*(char *)param_1[2] == '\0') {
    FUN_0ca4ef40(4,0,0x2cc7c834,0x2cc452d0,0x2cdd69b8,*param_1);
  }
  else {
    uVar1 = FUN_0c536a20(*param_1);
    iVar2 = func_0x0c5975d8();
    iVar3 = func_0x0c5975d8(*param_1);
    iVar4 = func_0x0c5975d8(param_1[2]);
    iVar4 = iVar3 + iVar2 + 3 + iVar4;
    iVar2 = FUN_0ca57fd4(iVar4);
    if (iVar2 != 0) {
      FUN_0ca46938(iVar2,iVar4,0x2cbcd998,uVar1,*param_1,param_1[2]);
      iVar3 = func_0x0c5975d8(iVar2);
      iVar4 = iVar3 + -4 + iVar2;
      iVar3 = func_0x0c597140(iVar4,0x2ccbf618);
      if (iVar3 != 0) {
        return iVar2;
      }
      iVar3 = FUN_0c907784(iVar2);
      if (iVar3 == 0) {
        return iVar2;
      }
      func_0x0c596378(auStack_20,iVar4);
      func_0x0c596378(iVar4,0x2cc88768);
      iVar5 = FUN_0c907870(iVar3,iVar2);
      FUN_0c907720(iVar3);
      if (iVar5 == 0) {
        return iVar2;
      }
      func_0x0c596378(iVar4,auStack_20);
      return iVar2;
    }
  }
  return 0;
}


