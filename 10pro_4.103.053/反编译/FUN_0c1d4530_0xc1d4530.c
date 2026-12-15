// FUN_0c1d4530 @ 0xc1d4530  (thumb)

undefined4 FUN_0c1d4530(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [8];
  
  iVar1 = FUN_0c542910(param_1,0x2cbc8da0,0xffffffff);
  if (iVar1 < 0) {
    FUN_0ca46bb8(0x2cbc8da8);
    uVar5 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c542584(auStack_28);
    if (iVar1 == 0) {
      FUN_0ca46bb8(0x2cbc9150);
      uVar5 = 0xfffffff4;
    }
    else {
      if (*(int *)(param_1 + 8) != 0) {
        uVar4 = 0;
        iVar3 = param_1;
        do {
          while( true ) {
            uVar5 = *(undefined4 *)(iVar3 + 0xc);
            iVar2 = func_0x0c597140(uVar5,0x2cbc8da0);
            if (iVar2 == 0) break;
            FUN_0c54259c(iVar1,uVar5,*(undefined4 *)(iVar3 + 0x10));
            uVar4 = uVar4 + 1;
            iVar3 = iVar3 + 8;
            if (*(uint *)(param_1 + 8) <= uVar4) goto LAB_0c1d4584;
          }
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 8;
        } while (uVar4 < *(uint *)(param_1 + 8));
      }
LAB_0c1d4584:
      FUN_0c5425c8(iVar1);
      FUN_0c542610(iVar1);
      uVar5 = 0;
    }
  }
  return uVar5;
}


