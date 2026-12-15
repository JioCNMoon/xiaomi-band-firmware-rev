// FUN_0c825f44 @ 0xc825f44  (thumb)

undefined4 FUN_0c825f44(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffb70);
    return 0;
  }
  if (*(int **)(param_2 + 0x48) != (int *)0x0) {
    iVar2 = **(int **)(param_2 + 0x48);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdff00c);
      uVar1 = 0;
    }
    else {
      *param_3 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xb8);
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xbc);
    }
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff9ac);
  return 0;
}


