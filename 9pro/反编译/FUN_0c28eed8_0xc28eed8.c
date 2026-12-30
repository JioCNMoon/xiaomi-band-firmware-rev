// FUN_0c28eed8 @ 0xc28eed8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28eed8(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(iRam200ce858 + 0xd0) + 4);
  while( true ) {
    if (iVar3 == *(int *)(iRam200ce858 + 0xd0)) {
      return;
    }
    if ((*(int *)(iVar3 + 0x1c) == *(int *)(param_1 + 8)) &&
       (*(int *)(iVar3 + 0x20) == *(int *)(param_1 + 0xc))) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (*param_1 == '\0') {
    uVar1 = FUN_0c28e500(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(param_1 + 0x10));
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  func_0x0c4349f0(iVar3 + 0x14,param_1);
  FUN_0c06b0e8(6,0x2c6c4fdf,_FUN_0c28ef84,0x2c6c5cdc,*(undefined4 *)(iVar3 + 0x20),
               *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x24),
               *(undefined4 *)(iVar3 + 0x18));
  iVar3 = *(int *)(iRam200cea38 + 100);
  iVar2 = 0;
  do {
    if (iVar2 == *(int *)(iRam200cea38 + 0x60)) {
LAB_0c28ef6c:
      FUN_0c28ea10(iRam200ce858,7);
      FUN_0c3d532c(uRam200cea30,param_1);
      return;
    }
    if ((*(int *)(iVar3 + 8) == *(int *)(param_1 + 8)) &&
       (*(int *)(iVar3 + 0xc) == *(int *)(param_1 + 0xc))) {
      func_0x0c4349f0(iVar3,param_1,0x14);
      goto LAB_0c28ef6c;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x14;
  } while( true );
}


