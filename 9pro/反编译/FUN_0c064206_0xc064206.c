// FUN_0c064206 @ 0xc064206  (thumb)

void FUN_0c064206(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack_9;
  
  uStack_9 = param_2;
  nfc_app_bridge_alipay_sem_post(param_1,&uStack_9,1);
  return;
}


