// FUN_0c00299a @ 0xc00299a  (thumb)

void FUN_0c00299a(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_0c002958(param_1,param_3,param_3,param_4,param_1,param_3,param_3);
  iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
  puVar1 = param_2;
  for (; (param_2 + ((uint)(*(int *)(iVar2 + 0xc) << 0x12) >> 0x1b) != puVar1 && (param_3 != 0));
      param_3 = param_3 + -1) {
    *(undefined1 *)(iVar2 + 8) = *puVar1;
    puVar1 = puVar1 + 1;
  }
  return;
}


