// FUN_0c18f04e @ 0xc18f04e  (thumb)

void FUN_0c18f04e(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_0c13f2ec();
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x98) - *(int *)(unaff_r7 + 0xb8);
  *(int *)(unaff_r7 + 0xac) = *(int *)(unaff_r7 + 0x9c) - *(int *)(unaff_r7 + 0xbc);
  if (*(int *)(unaff_r5 + 0x58) != 0) {
    iVar3 = unaff_r7 + 0xd4;
    uVar4 = 0;
    *(int *)(unaff_r7 + 0x3c) = iVar3;
    iVar6 = unaff_r7 + 0xa8;
    do {
      puVar1 = (undefined4 *)FUN_0c173b54(unaff_r5 + 0x54,uVar4);
      FUN_0c18eee4(iVar3);
      iVar2 = FUN_0c172ff8(iVar3,iVar6,0);
      if (((iVar2 != 0) || (iVar2 = FUN_0c172ff8(unaff_r7 + 0xe4,iVar6,0), iVar2 != 0)) ||
         (iVar2 = FUN_0c172ff8(unaff_r7 + 0xf4,iVar6,0), iVar2 != 0)) {
        uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
        FUN_0c17a1f8(uVar5,0,0x1c);
        *(int *)(unaff_r7 + 0xd4) = unaff_r5;
        *(int *)(unaff_r7 + 0xd8) = unaff_r5;
        *(undefined2 *)(unaff_r7 + 0xdc) = unaff_r6;
        *(undefined4 *)(unaff_r7 + 0xe4) = *puVar1;
        func_0x0c1961f4(puVar1 + 1,uVar5,1);
        func_0x0c1961f4(puVar1 + 1,uVar5,0);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(unaff_r5 + 0x58));
  }
  return;
}


