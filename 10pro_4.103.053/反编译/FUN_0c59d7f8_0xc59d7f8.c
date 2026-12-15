// FUN_0c59d7f8 @ 0xc59d7f8  (thumb)

undefined4 FUN_0c59d7f8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (((*(char *)(param_1 + 0xf8) != '\0') || (*(char *)(param_1 + 0x78) == '\0')) ||
     (iVar1 = FUN_0ca53f70(param_1 + 0x78), iVar1 != 0)) {
    FUN_0c59d708(param_1);
  }
  *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)(param_2 + 10);
  if ((*(int *)(param_1 + 0x54) < 1) ||
     (iVar1 = FUN_0c556cc4(param_1 + 0x50,param_1 + 0x6c,4), iVar1 == 4)) {
    FUN_0ca4ef40(6,0,0x2cc36af0,0x2cc367bc,*(undefined2 *)(param_2 + 8),
                 *(undefined2 *)(param_2 + 10));
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc36adc,0x2cc367bc,*puVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


