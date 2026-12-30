// FUN_0c2935b0 @ 0xc2935b0  (thumb)

undefined4 FUN_0c2935b0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x18) != '\0') && (*(int *)(param_1 + 0x1c) == *param_2)) {
    iVar2 = FUN_0c2903a0();
    if (*(char *)(iVar2 + 0x18) == '\0') {
      return 0;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    *param_2 = *(int *)(param_1 + 0x1c);
    return uVar1;
  }
  uVar1 = FUN_0c290448(param_1,param_2,1);
  return uVar1;
}


