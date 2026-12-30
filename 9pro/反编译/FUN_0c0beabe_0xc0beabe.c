// FUN_0c0beabe @ 0xc0beabe  (thumb)

void FUN_0c0beabe(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c0bea70();
  iVar2 = *(int *)(param_1 + 0x184);
  uVar1 = FUN_0c0b5594(param_3,uVar1);
  *(undefined4 *)(iVar2 + param_2 * 4) = uVar1;
  return;
}


