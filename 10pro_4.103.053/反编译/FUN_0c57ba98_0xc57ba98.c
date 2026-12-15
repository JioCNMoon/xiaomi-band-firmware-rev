// FUN_0c57ba98 @ 0xc57ba98  (thumb)

void FUN_0c57ba98(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0xf) == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc32a28,0x2cc34040,param_2);
  FUN_0c5700d4(param_1,param_1 + 0x18);
  FUN_0c5700d4(param_1,param_1 + 0x48);
  FUN_0c5700d4(param_1,param_1 + 0x78);
  if ((param_3 != 0) && (-1 < *(int *)(param_1 + 0x14))) {
    uStack_1c = 0;
    uStack_20 = 0x2c;
    FUN_0c287554(*(int *)(param_1 + 0x14),&uStack_20,uRam2ce0a79c);
  }
  iVar1 = FUN_0c57b8c4(param_1,0);
  if ((iVar1 != 0) && (-1 < *(int *)(param_1 + 0x10))) {
    FUN_0c287554(*(int *)(param_1 + 0x10),param_1 + 0xa8,uRam2ce06870);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}


