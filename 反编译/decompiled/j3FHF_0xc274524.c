/* j3FHF @ 0xc274524 */

undefined4 j3FHF(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *in_r12;
  int in_lr;
  
  uVar1 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[3];
  *in_r12 = *unaff_r4;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  in_r12[3] = uVar3;
  uVar1 = unaff_r4[5];
  in_r12[4] = unaff_r4[4];
  in_r12[5] = uVar1;
  if ((unaff_r6 != 0) && (unaff_r6 != in_lr)) {
    func_0x0c274850(*(undefined4 *)(unaff_r8 + 0x2c0),uRam0c274574,
                    *(undefined4 *)(unaff_r7 + 0x18 + in_lr * 4 + -0x18),
                    *(undefined4 *)(unaff_r7 + 0x18 + unaff_r6 * 4 + -0x18));
    return 1;
  }
  *unaff_r5 = (char)in_lr;
  return 0;
}

