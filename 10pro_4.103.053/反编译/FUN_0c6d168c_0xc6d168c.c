// FUN_0c6d168c @ 0xc6d168c  (thumb)

void FUN_0c6d168c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    return;
  }
  if ((char)piVar4[2] == '\x02') {
    uVar2 = 4;
    uVar3 = 2;
    goto LAB_0c6d16b8;
  }
  iVar1 = FUN_0c861974();
  if (iVar1 == 0) {
    iVar1 = *piVar4;
    if (*(char *)((int)piVar4 + 0xb) == '\x01') {
      if (iVar1 == 0) goto LAB_0c6d16dc;
      uVar2 = 4;
    }
    else {
      if (iVar1 == 0) {
LAB_0c6d16dc:
        uVar2 = 4;
        uVar3 = (undefined1)piVar4[2];
        goto LAB_0c6d16b8;
      }
      uVar2 = 1;
    }
  }
  else {
    iVar1 = *piVar4;
    if (iVar1 == 0) goto LAB_0c6d16dc;
    uVar2 = 8;
  }
  uVar2 = (**(code **)(iVar1 + 0x14))(iVar1,uVar2);
  uVar3 = (undefined1)piVar4[2];
LAB_0c6d16b8:
  FUN_0ca4ef40(6,0,0x2cc6de70,0x2cc6dd74,0x2cdd26d8,uVar2,uVar3);
  return;
}


