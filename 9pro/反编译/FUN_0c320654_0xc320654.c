// FUN_0c320654 @ 0xc320654  (thumb)

undefined4 FUN_0c320654(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *piRam200d4eac;
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  FUN_0c30ebf8(*(undefined4 *)(iVar1 + 0x88));
  *(undefined4 *)(iVar1 + 0x88) = 0;
  FUN_0c30ebf8(*(undefined4 *)(iVar1 + 0x8c));
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  if (*param_1 == 0) {
    *param_1 = *(int *)(iVar1 + 0x70);
  }
  FUN_0c310c34(0,0,0,0,param_4);
  return 0;
}


