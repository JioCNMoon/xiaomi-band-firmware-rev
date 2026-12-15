// FUN_0cb46594 @ 0xcb46594  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0cb46594(undefined4 param_1,uint param_2,uint param_3,uint *param_4)

{
  uint unaff_r4;
  int unaff_r5;
  uint *puVar1;
  uint unaff_r7;
  uint *puVar2;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  puVar1 = (uint *)(unaff_r5 - (int)param_4);
  *param_4 = (uint)(ushort)param_4[5];
  param_4[1] = param_2;
  param_4[2] = param_3;
  param_4[3] = unaff_r4;
  param_4[4] = (uint)puVar1;
  param_4[5] = unaff_r7;
  puVar2 = (uint *)coprocessor_movefromRt(7,0xe,in_cr3);
  coprocessor_movefromRt2(7,0xe,in_cr3);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = (uint)(param_4 + 6);
  *puVar2 = param_3;
  if (param_4 + 6 != (uint *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(7,0xf,6,in_cr9,in_cr5,in_cr11);
  return CONCAT44(param_2,param_1);
}


