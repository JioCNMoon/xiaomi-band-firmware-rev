// FUN_0c4635cc @ 0xc4635cc  (thumb)

void FUN_0c4635cc(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd214a0,0x2cb47da8);
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *param_1;
      }
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 4) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *param_1;
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0xc) != 0) {
        func_0x0c4c7aa8();
        iVar1 = *param_1;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      if (*param_1 != 0) {
        func_0x0c4c7aa8();
      }
      *param_1 = 0;
    }
    if (param_2 != 0) {
      FUN_0c461dc0(param_1);
    }
    func_0x0c4c7aa8(param_1);
  }
  return;
}


