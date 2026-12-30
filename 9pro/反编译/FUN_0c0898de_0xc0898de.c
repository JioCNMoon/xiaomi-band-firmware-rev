// FUN_0c0898de @ 0xc0898de  (thumb)

undefined4 FUN_0c0898de(int param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffee;
  }
  else {
    uVar2 = (*param_2)(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14));
  }
  return uVar2;
}


