/* hbj @ 0xc113c34 */

undefined4 hbj(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  undefined8 in_d7;
  undefined8 uVar5;
  
  *(undefined8 *)(unaff_r4 + 0xe) = in_d7;
  uVar5 = *(undefined8 *)(unaff_r7 + 0x40);
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  *(short *)(unaff_r4 + 3) = (short)*(undefined4 *)(unaff_r7 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
  *unaff_r4 = param_2;
  *(undefined2 *)(unaff_r4 + 1) = param_3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined8 *)(unaff_r4 + 0x12) = uVar5;
  unaff_r4[4] = uVar1;
  unaff_r4[5] = uVar2;
  unaff_r4[2] = uVar4;
  unaff_r4[6] = uVar3;
  return 0;
}

