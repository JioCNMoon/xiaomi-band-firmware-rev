/* nfc_sn100 @ 0xc497318 */

void nfc_sn100(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  
  uVar1 = func_0x0c9a7a6c(*unaff_r4);
  uVar4 = unaff_r4[4];
  uVar2 = func_0x0c4c8604(uVar4);
  iVar3 = func_0x0c130c9c(uVar1,uVar4,uVar2);
  if (iVar3 == 0) {
    if (*(int *)(iRam0c49735c + 8) == 0xc) {
      *(undefined4 *)(iRam0c49735c + 8) = 0;
    }
  }
  else if (*(int *)(iRam0c49735c + 8) != 0xc) {
    *(int *)(iRam0c49735c + 8) = *(int *)(iRam0c49735c + 8) + 0xc;
  }
  func_0x0c9b2418(iRam0c49735c,uRam0c497360);
  func_0x0c9815d8(uRam0c497364,0,1);
  func_0x0c9815d8(uRam0c497368,0,1);
  return;
}

