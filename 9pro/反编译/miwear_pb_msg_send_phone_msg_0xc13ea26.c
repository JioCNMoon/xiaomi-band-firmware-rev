// miwear_pb_msg_send_phone_msg @ 0xc13ea26  (thumb)

undefined4
miwear_pb_msg_send_phone_msg
          (undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined1 auStack_1004 [4100];
  
  *param_3 = param_4;
  while( true ) {
    iVar1 = func_0x0c069f94(auStack_1004,0x1000);
    if (iVar1 == 0) {
      if (*(int *)(unaff_r4 + 4) == 0) {
        return 0;
      }
      return 1;
    }
    iVar1 = FUN_0c13c7b0();
    if (iVar1 != 0) break;
    iVar1 = func_0x0c0667a4(auStack_1004,10);
    if (iVar1 != 0) {
      return 1;
    }
  }
  *unaff_r5 = 1;
  return 0;
}


