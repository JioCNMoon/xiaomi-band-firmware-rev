//  @ 0xc2eeeb0  (thumb)

void FUN_0c2eeeb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam200acdcc;
  piVar2 = piRam200acdc8;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar2) break;
    piVar2 = *(int **)((int)piVar2 + iRam200acdc4 + 4);
  }
  func_0x0c1d7ece(0x200acdc4,piVar2,*piVar2,iRam200acdc4 + 4,param_4);
  if ((code *)piVar2[4] != (code *)0x0) {
    (*(code *)piVar2[4])(piVar2,piVar2[6],piVar2[1]);
  }
  if (piVar2[6] != 0) {
    func_0x0c47454c(&UNK_0c242835);
  }
  func_0x0c1d8498(piVar2);
  if (iRam200acdcc == 0) {
    return;
  }
  if (iRam200acdcc == iVar1) {
    return;
  }
  if (*(int *)(iRam200acdcc + 0x18) == 0) {
    return;
  }
  func_0x0c1bbaba(*(int *)(iRam200acdcc + 0x18),1);
  return;
}


