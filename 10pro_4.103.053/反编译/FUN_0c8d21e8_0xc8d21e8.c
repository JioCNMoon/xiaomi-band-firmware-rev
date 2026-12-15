// FUN_0c8d21e8 @ 0xc8d21e8  (thumb)

undefined4 FUN_0c8d21e8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdff00c);
      uVar1 = 0;
    }
    else {
      *param_2 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xb8);
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xbc);
    }
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff9ac);
  return 0;
}


