// FUN_0c433c8c @ 0xc433c8c  (thumb)

void FUN_0c433c8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4aba94(param_2);
  iVar2 = FPToFixed(uVar1,0x20,0x20,8,0,3);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  (*(code *)0x2c55d9)(*(undefined4 *)(param_1 + 8),iVar2,0,param_4);
  return;
}


