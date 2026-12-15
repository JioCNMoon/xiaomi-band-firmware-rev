// FUN_0c991e8c @ 0xc991e8c  (thumb)

undefined4 FUN_0c991e8c(int *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(undefined2 *)(param_1 + 1) = *param_2;
  if (*param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0ca40254(0);
    uVar2 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


