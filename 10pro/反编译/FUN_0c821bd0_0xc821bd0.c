// FUN_0c821bd0 @ 0xc821bd0  (thumb)

undefined4 FUN_0c821bd0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_24 [2];
  
  if ((param_2 == 0) || (iVar1 = func_0x0c4c85b0(param_2), 0xfd < iVar1 - 1U)) {
    FUN_0c85475c(3,0x2cc9df28,0x2cc9e158,0x69,0xff);
LAB_0c821c44:
    return 0;
  }
  puVar2 = (undefined1 *)FUN_0c130bb0(param_2,0x3a);
  if (puVar2 == (undefined1 *)0x0) {
    uVar3 = FUN_0c81cf14(param_2,0);
    uVar4 = 0xb4;
  }
  else {
    *puVar2 = 0;
    uVar3 = FUN_0c81cf14(param_2,0);
    uVar4 = FUN_0c81cf14(puVar2,0);
  }
  switch(*(undefined4 *)(param_3 + 0x10)) {
  case 2:
    uVar5 = 1;
    auStack_24[0] = *(undefined4 *)(param_3 + 0x18);
    break;
  case 3:
    iVar1 = *(int *)(param_3 + 0x18);
    uVar5 = 3;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,(char)iVar1);
    break;
  default:
    goto LAB_0c821c44;
  case 5:
    auStack_24[0] = FUN_0c67e49c(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c));
    uVar5 = 2;
    break;
  case 6:
    auStack_24[0] = FUN_0c84057c(*(undefined4 *)(param_3 + 0x18));
    goto LAB_0c821c92;
  case 7:
    auStack_24[0] = FUN_0c84057c(**(undefined4 **)(*(int *)(param_3 + 0x18) + 0x10));
LAB_0c821c92:
    uVar5 = 5;
  }
  FUN_0c820b1c(*param_1,uVar3,uVar4,uVar5,auStack_24);
  return 1;
}


