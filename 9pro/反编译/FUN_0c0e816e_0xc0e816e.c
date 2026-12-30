// FUN_0c0e816e @ 0xc0e816e  (thumb)

void FUN_0c0e816e(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [32];
  
  func_0x0c4349c0(auStack_3c,0,0x1c);
  cVar1 = *param_3;
  uStack_40 = 3;
  FUN_0c0e79a4(param_1,param_2,param_3);
  FUN_0c476a14(param_1,param_1,&uStack_40,param_3 + 4);
  lvx_page_title_create(param_1,param_1,param_2,param_3);
  FUN_0c0e7da8(param_1,param_1,param_3 + 0x84,param_3 + 4,(int)cVar1);
  return;
}


