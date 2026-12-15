// FUN_0c1a0990 @ 0xc1a0990  (thumb)

undefined4 FUN_0c1a0990(undefined4 param_1,int param_2,undefined4 param_3)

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
  
  iVar1 = FUN_0c19d3ac();
  iVar1 = iVar1 + 1;
  if (param_2 == 0) {
    FUN_0c19e154(param_1,0x2cbbc968);
    iStack_64 = FUN_0ca47eb0(0);
  }
  else {
    FUN_0c19e1b0(param_1,0x2cbbce7c,param_2);
    iStack_64 = FUN_0ca46f2c(param_2,0x2cc4f8ec);
    if (iStack_64 == 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar4);
      iVar2 = FUN_0c19dd60(param_1,iVar1,0);
      uVar5 = 0x2cc40378;
      goto LAB_0c1a0acc;
    }
  }
  iVar2 = FUN_0c19f998(&iStack_68,&iStack_6c);
  if (iVar2 == 0) {
    if (iStack_6c != 0x1b) goto LAB_0c1a09da;
LAB_0c1a0a60:
    if (param_2 == 0) goto LAB_0c1a09de;
    iStack_64 = FUN_0ca46f64(param_2,0x2ccd8730,iStack_64);
    if (iStack_64 == 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar4);
      iVar2 = FUN_0c19dd60(param_1,iVar1,0);
      uVar5 = 0x2cbbce94;
      goto LAB_0c1a0acc;
    }
    FUN_0c19f998(&iStack_68,&iStack_6c);
    if (iStack_6c != -1) goto LAB_0c1a09de;
    uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
    uVar3 = FUN_0c19effc(param_1,0xc19f845,&iStack_68,uVar3,param_3);
    iVar2 = FUN_0ca47c1c(iStack_64);
LAB_0c1a0a1a:
    FUN_0ca47014(iStack_64);
  }
  else {
    iVar2 = iStack_68 + 1;
    auStack_60[iStack_68] = 10;
    iStack_68 = iVar2;
    if (iStack_6c == 0x1b) goto LAB_0c1a0a60;
LAB_0c1a09da:
    if (iStack_6c != -1) {
LAB_0c1a09de:
      auStack_60[iStack_68] = (char)iStack_6c;
      iStack_68 = iStack_68 + 1;
    }
    uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
    uVar3 = FUN_0c19effc(param_1,0xc19f845,&iStack_68,uVar3,param_3);
    iVar2 = FUN_0ca47c1c(iStack_64);
    if (param_2 != 0) goto LAB_0c1a0a1a;
  }
  if (iVar2 == 0) {
    FUN_0c19d430(param_1,iVar1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    return uVar3;
  }
  FUN_0c19d3c4(param_1,iVar1);
  puVar4 = (undefined4 *)FUN_0ca40254();
  uVar3 = FUN_0ca4e8c0(*puVar4);
  iVar2 = FUN_0c19dd60(param_1,iVar1,0);
  uVar5 = 0x2cbd4af0;
LAB_0c1a0acc:
  FUN_0c19e1b0(param_1,0x2cbbce80,uVar5,iVar2 + 1,uVar3);
  FUN_0c19d430(param_1,iVar1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffe);
  return 6;
}


