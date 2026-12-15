// FUN_0c5780dc @ 0xc5780dc  (thumb)

undefined4 FUN_0c5780dc(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 2;
  if (-1 < **(int **)(param_1 + 4)) {
    if ((*param_2 < *(uint *)(param_1 + 0x2c)) || (iVar1 = FUN_0c9164f4(param_2), iVar1 == 0)) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_0ca4ef40(3,0,0x2cc33410,0x2cc331a8,(char)param_2[5],*param_2);
    }
    else {
      *(undefined1 *)(param_1 + 0x28) = 1;
      iVar1 = FUN_0ca2a76c(**(undefined4 **)(param_1 + 4),param_2,0x160);
      if (iVar1 == 0x160) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      }
      else {
        puVar2 = (undefined4 *)FUN_0ca40254();
        *(undefined4 *)(param_1 + 0x20) = *puVar2;
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc333ec,0x2cc331a8,*puVar2);
      }
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc33400,0x2cc331a8,**(int **)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  return 1;
}


