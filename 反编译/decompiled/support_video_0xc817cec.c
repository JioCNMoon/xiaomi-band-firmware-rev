/* support_video @ 0xc817cec */

void support_video(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr11;
  
  coprocessor_storelong(0xd,in_cr11,param_2 + -0x200);
  puVar1 = (undefined4 *)func_0x0c12bd0c(param_1,param_2 + -0x200);
  *puVar1 = param_4;
  puVar1[1] = unaff_r5;
  puVar1[2] = unaff_r6;
  puVar1[3] = unaff_r7;
  puVar2 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = puVar1[5];
    *puVar2 = uRam0c817d14;
    puVar2[1] = uVar3;
  }
  return;
}

