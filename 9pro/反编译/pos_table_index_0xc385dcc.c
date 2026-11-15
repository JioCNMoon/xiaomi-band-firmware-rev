// pos_table_index @ 0xc385dcc  (thumb)

char pos_table_index(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined1 auStack_24 [16];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_24,param_2,uVar1);
  iVar2 = func_0x0c34ccd2(0x200d5cc4,auStack_24);
  func_0x0c0761d8(auStack_24);
  if (iVar2 == 0) {
    cVar3 = '\x01';
  }
  else {
    (**(code **)(iVar2 + 0x14))(param_1,param_3);
    cVar3 = *(char *)(iVar2 + 0x18);
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 200))(param_1);
      cVar3 = '\0';
    }
  }
  return cVar3;
}


