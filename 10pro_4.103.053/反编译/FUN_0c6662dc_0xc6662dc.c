// FUN_0c6662dc @ 0xc6662dc  (thumb)

undefined4 FUN_0c6662dc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  
  iVar1 = iRam20106ebc;
  iVar3 = FUN_0c6653fc();
  if (iVar3 == 0) {
    if (*(char *)(iVar1 + 0xa51) != '\0') {
      FUN_0c666248();
    }
    goto LAB_0c6662f6;
  }
  iStack_24 = 0;
  iVar4 = FUN_0c6652dc(&iStack_24);
  iVar2 = iStack_24;
  iVar3 = iRam20106ebc;
  if (iVar4 < 1) {
    *(undefined4 *)(iRam20106ebc + 0xa4c) = 0;
LAB_0c666356:
    if (iStack_24 != 0) {
      FUN_0ca57f88(iStack_24);
    }
  }
  else {
    if (iStack_24 != 0) {
      if (iVar4 < 0x1f) {
        iVar5 = iVar4 * 0x2c;
        iVar6 = iVar4;
      }
      else {
        iVar6 = 0x1e;
        FUN_0ca4ef40(4,0,0x2cc5a248,0x2cc57734,0x2cdcc0c0,iVar4,0x1e);
        iVar5 = 0x528;
      }
      func_0x0c595e30(iVar3 + 0x524,iVar2,iVar5);
      *(int *)(iVar3 + 0xa4c) = iVar6;
      goto LAB_0c666356;
    }
    *(undefined4 *)(iRam20106ebc + 0xa4c) = 0;
  }
  *(undefined1 *)(iVar1 + 0xa51) = 1;
LAB_0c6662f6:
  if (param_1 != (int *)0x0) {
    if (*(int *)(iVar1 + 0xa4c) < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 + 0x524;
    }
    *param_1 = iVar3;
  }
  return *(undefined4 *)(iVar1 + 0xa4c);
}


