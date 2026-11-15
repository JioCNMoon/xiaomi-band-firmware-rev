//  @ 0xc3dd590  (thumb)

void FUN_0c3dd590(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)func_0x0c07110c(1,0xc,param_3,param_4,param_4);
  if (puVar1 == (undefined1 *)0x0) {
    func_0x0c06b0e8(3,0x2c7555af,param_1,0x2c7583d9);
    return;
  }
  *puVar1 = 1;
  if (param_2 == 0) {
LAB_0c3dd5ec:
    if (param_3 != 0) {
      iVar2 = func_0x0c07110c(1,0x2c);
      *(int *)(puVar1 + 8) = iVar2;
      if (iVar2 == 0) goto LAB_0c3dd5ca;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(*(int *)(puVar1 + 8) + 4) = *(undefined4 *)(param_3 + 4);
    }
    func_0x0c3b45dc(param_4,puVar1,0,&UNK_0c45ab91);
  }
  else {
    iVar2 = func_0x0c07110c(1,0x2c);
    *(int *)(puVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(*(int *)(puVar1 + 4) + 4) = *(undefined4 *)(param_2 + 4);
      goto LAB_0c3dd5ec;
    }
LAB_0c3dd5ca:
    func_0x0c06b0e8(3,0x2c7555af,param_1,0x2c7583d9);
    if (*(int *)(puVar1 + 4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(puVar1 + 4) = 0;
    }
    func_0x0c070790(puVar1);
  }
  return;
}


