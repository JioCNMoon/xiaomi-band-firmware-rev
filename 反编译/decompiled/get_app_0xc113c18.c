/* get_app @ 0xc113c18 */

undefined4 get_app(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined8 uVar5;
  
  func_0x0c4c89d4();
  uVar1 = *unaff_r7;
  uVar2 = unaff_r7[1];
  *(undefined8 *)(unaff_r4 + 8) = *(undefined8 *)(unaff_r7 + 8);
  *(undefined8 *)(unaff_r4 + 10) = *(undefined8 *)(unaff_r7 + 0xc);
  *(undefined8 *)(unaff_r4 + 0xe) = *(undefined8 *)(unaff_r7 + 0xe);
  uVar5 = *(undefined8 *)(unaff_r7 + 0x10);
  uVar4 = unaff_r7[2];
  *(short *)(unaff_r4 + 3) = (short)unaff_r7[3];
  uVar3 = unaff_r7[6];
  *unaff_r4 = uVar1;
  *(short *)(unaff_r4 + 1) = (short)uVar2;
  uVar1 = unaff_r7[4];
  uVar2 = unaff_r7[5];
  *(undefined8 *)(unaff_r4 + 0x12) = uVar5;
  unaff_r4[4] = uVar1;
  unaff_r4[5] = uVar2;
  unaff_r4[2] = uVar4;
  unaff_r4[6] = uVar3;
  return 0;
}

