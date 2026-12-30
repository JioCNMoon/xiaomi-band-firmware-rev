// pos_table_count @ 0xc3865a4  (thumb)

void pos_table_count(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [20];
  
  FUN_0c4656b8(auStack_24);
  uVar1 = func_0x0c434888(param_2);
  FUN_0c0781a8(auStack_30,param_2,uVar1);
  iVar2 = FUN_0c34ccd2(auStack_24,auStack_30);
  FUN_0c0761d8(auStack_30);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(iVar2 + 0x14);
  }
  FUN_0c3863aa(auStack_24);
  FUN_0c469070(param_1 + 0x224,0x4f,uVar3,0);
  renderer_set_widget(param_1,0x4f,uVar3,0);
  return;
}


