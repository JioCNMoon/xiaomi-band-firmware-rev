// FUN_0c685968 @ 0xc685968  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c685968(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined1 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar1;
  undefined8 uVar2;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  unaff_r6[4] = unaff_r4;
  unaff_r6[5] = unaff_r7;
  if (in_ZR == '\0') {
    *(undefined1 *)(param_1 + 7) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = FUN_0c685600();
  uVar1 = _fusion_async_cb((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar1 = fusion_center_subscribe_all((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_1,param_2);
  uVar2 = _fusion_async_cb();
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                     (int)((ulonglong)uVar2 >> 0x20));
  return uVar1;
}


