/* NHNM @ 0xc146604 */

void NHNM(void)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  uint uVar3;
  undefined4 unaff_r5;
  longlong *unaff_r7;
  bool bVar4;
  ulonglong uVar5;
  
  *in_r3 = unaff_r4;
  in_r3[1] = unaff_r5;
  uVar5 = func_0x0c14a2bc();
  uVar2 = (uint)(uVar5 >> 0x20);
  if (uVar5 != 0) {
    uVar3 = *puRam0c146654;
    bVar4 = uVar3 <= (uint)uVar5;
    uVar1 = (ulonglong)uVar3;
    if (uVar2 == 0 && bVar4 <= uVar2) {
      uVar1 = uVar5;
    }
    func_0x0c0ee378((int)(uVar1 + *unaff_r7),(int)(uVar1 + *unaff_r7 >> 0x20),uVar2 - !bVar4);
    *puRam0c146650 = (int)uVar1;
    return;
  }
  *puRam0c146650 = 0;
  return;
}

