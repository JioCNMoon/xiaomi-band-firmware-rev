/* HFs @ 0xc284db8 */

void HFs(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *in_r12;
  
  uVar1 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[3];
  *in_r12 = *unaff_r4;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  in_r12[3] = uVar3;
  uVar1 = unaff_r4[5];
  uVar2 = unaff_r4[6];
  uVar3 = unaff_r4[7];
  in_r12[4] = unaff_r4[4];
  in_r12[5] = uVar1;
  in_r12[6] = uVar2;
  in_r12[7] = uVar3;
  in_r12[8] = unaff_r4[8];
  return;
}

