// lvx_notification_insert_message @ 0xc427870  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void lvx_notification_insert_message
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(char *)((int)unaff_r5 + param_4) = (char)unaff_r4;
  *param_3 = 0xd;
  param_3[1] = param_4;
  param_3[2] = unaff_r4;
  param_3[3] = unaff_r6;
  param_3[4] = unaff_r7;
  *unaff_r5 = param_3 + 5;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


