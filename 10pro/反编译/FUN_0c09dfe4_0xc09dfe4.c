// FUN_0c09dfe4 @ 0xc09dfe4  (thumb)

void FUN_0c09dfe4(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != '\x01') {
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  uVar1 = FUN_0c07cfb4(*(undefined4 *)(param_1 + 0x24));
  FUN_0c07c21c(param_2,uVar1);
  FUN_0c077640(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x38),
               *(undefined4 *)(param_1 + 0x3c));
  FUN_0c0760c4(*(undefined4 *)(param_1 + 0xa8),2);
  FUN_0c076018(*(undefined4 *)(param_1 + 0xa8),0x60000);
  return;
}


