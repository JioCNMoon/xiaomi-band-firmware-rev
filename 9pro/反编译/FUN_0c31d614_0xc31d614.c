// FUN_0c31d614 @ 0xc31d614  (thumb)

void FUN_0c31d614(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  undefined1 *puVar3;
  int *unaff_r5;
  int iVar4;
  undefined4 *unaff_r6;
  
  puVar3 = (undefined1 *)(unaff_r4 + param_1);
  for (iVar4 = *unaff_r5; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
    iVar1 = FUN_0c31d5c0(iVar4);
    if (iVar1 == 2) {
      uVar2 = 0x19;
    }
    else {
      iVar1 = FUN_0c31d5c0(iVar4);
      if (iVar1 == 4) {
        uVar2 = 0x1a;
      }
      else {
        uVar2 = 0x1c;
      }
    }
    *puVar3 = uVar2;
    iVar1 = FUN_0c31d5c0(iVar4);
    func_0x0c4349f0(puVar3 + 1,iVar4 + (uint)(iVar1 == 2) * 2,iVar1);
    iVar1 = FUN_0c31d5c0(iVar4);
    puVar3 = puVar3 + 1 + iVar1;
  }
  *unaff_r6 = puVar3;
  return;
}


