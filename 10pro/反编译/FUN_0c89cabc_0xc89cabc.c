// FUN_0c89cabc @ 0xc89cabc  (thumb)

undefined4 FUN_0c89cabc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  
  *(undefined8 *)(unaff_r7 + 0xc) = in_d0;
  *(undefined8 *)(unaff_r7 + 0xe) = in_d1;
  *(undefined8 *)(unaff_r7 + 0x10) = in_d2;
  *(undefined8 *)(unaff_r7 + 0x12) = in_d3;
  *(undefined8 *)(unaff_r7 + 0x14) = in_d4;
  *(undefined8 *)(unaff_r7 + 0x16) = in_d5;
  FUN_0c894388(param_1,param_2,unaff_r7 + 0xc);
  uVar1 = unaff_r7[1];
  uVar2 = unaff_r7[2];
  uVar3 = unaff_r7[3];
  *unaff_r4 = *unaff_r7;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  unaff_r4[3] = uVar3;
  uVar1 = unaff_r7[5];
  uVar2 = unaff_r7[6];
  uVar3 = unaff_r7[7];
  unaff_r4[4] = unaff_r7[4];
  unaff_r4[5] = uVar1;
  unaff_r4[6] = uVar2;
  unaff_r4[7] = uVar3;
  uVar1 = unaff_r7[9];
  uVar2 = unaff_r7[10];
  uVar3 = unaff_r7[0xb];
  unaff_r4[8] = unaff_r7[8];
  unaff_r4[9] = uVar1;
  unaff_r4[10] = uVar2;
  unaff_r4[0xb] = uVar3;
  return 0;
}


