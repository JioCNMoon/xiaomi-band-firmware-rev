// FUN_0c220ec0 @ 0xc220ec0  (thumb)

void FUN_0c220ec0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  
  if ((param_1 != 0) && (*(short *)(param_2 + 0x6c) != 0)) {
    if (cRam200cb410 == '\0') {
      puVar1 = &UNK_0c29f929;
    }
    else {
      puVar1 = &UNK_0c29f949;
    }
    FUN_0c1d8710(param_1,puVar1,param_3,cRam200cb410,param_4);
    *(undefined2 *)(param_2 + 0x6c) = 0;
  }
  return;
}


