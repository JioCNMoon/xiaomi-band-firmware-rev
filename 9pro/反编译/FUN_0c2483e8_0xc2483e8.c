//  @ 0xc2483e8  (thumb)

void FUN_0c2483e8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  func_0x0c3be6bc();
  func_0x0c1f53e8(*(undefined4 *)*unaff_r5);
  puVar6 = (undefined4 *)0x200cc534;
  do {
    iVar5 = *unaff_r5;
    uVar1 = func_0x0c1f02b4();
    iVar4 = unaff_r4 + 2;
    *(undefined4 *)(iVar5 + iVar4 * 4) = uVar1;
    func_0x0c1f5ad4(*(undefined4 *)(*unaff_r5 + iVar4 * 4),0,*puVar6);
    func_0x0c1c1158(*(undefined4 *)(*unaff_r5 + iVar4 * 4),&UNK_0c2cec41,0,unaff_r4);
    func_0x0c1bbaba(*(undefined4 *)(*unaff_r5 + iVar4 * 4),4);
    iVar5 = unaff_r4 + 1;
    puVar2 = (undefined4 *)*unaff_r5;
    if (unaff_r4 == 0) {
      uVar3 = *puVar2;
      uVar1 = puVar2[2];
    }
    else {
      uVar3 = puVar2[iVar5];
      uVar1 = puVar2[iVar4];
    }
    func_0x0c1bc8b8(uVar1,uVar3,0xe,0);
    unaff_r4 = iVar5;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 4);
  return;
}


