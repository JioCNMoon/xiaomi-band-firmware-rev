/* Fhh3F @ 0xc0dd944 */

void Fhh3F(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *in_lr;
  bool bVar4;
  undefined4 *puVar5;
  
  bVar4 = unaff_r4 == 8;
  while (in_lr[-1] = in_r3, !bVar4) {
    uVar1 = *unaff_r5;
    uVar3 = unaff_r5[1];
    uVar2 = unaff_r5[2];
    in_r3 = unaff_r5[3];
    puVar5 = unaff_r5 + 4;
    unaff_r5 = unaff_r5 + 4;
    *in_lr = uVar1;
    in_lr[1] = uVar3;
    in_lr[2] = uVar2;
    in_lr = in_lr + 4;
    bVar4 = puVar5 == unaff_r10;
  }
  uVar1 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  *in_lr = *unaff_r5;
  in_lr[1] = uVar1;
  in_lr[2] = uVar3;
  *unaff_r6 = *unaff_r6 + unaff_r9;
  func_0x0c147124();
  return;
}

