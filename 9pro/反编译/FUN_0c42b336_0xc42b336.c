//  @ 0xc42b336  (thumb)

void FUN_0c42b336(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  puVar5 = (undefined4 *)0x200cc250;
  do {
    iVar6 = *unaff_r5;
    uVar1 = func_0x0c1f02b4(*unaff_r6);
    iVar4 = unaff_r4 + 2;
    *(undefined4 *)(iVar6 + iVar4 * 4) = uVar1;
    puVar5 = puVar5 + 1;
    func_0x0c1f5ad4(*(undefined4 *)(*unaff_r5 + iVar4 * 4),0,*puVar5);
    uVar1 = *(undefined4 *)(*(int *)(*unaff_r5 + iVar4 * 4) + 0x60);
    func_0x0c1c1158(uVar1,&UNK_0c2ca029,7,unaff_r4);
    func_0x0c1bbaba(uVar1,4);
    bVar7 = unaff_r4 == 1;
    puVar2 = (undefined4 *)*unaff_r5;
    unaff_r4 = unaff_r4 + 1;
    if (bVar7) {
      uVar3 = *puVar2;
      uVar1 = puVar2[3];
    }
    else {
      uVar3 = puVar2[unaff_r4];
      uVar1 = puVar2[iVar4];
    }
    func_0x0c1bc8b8(uVar1,uVar3,0xe,0);
  } while (unaff_r4 != 8);
  uVar1 = func_0x0c1deba0(*unaff_r6);
  func_0x0c1e17d8(uVar1,0x2c76bcdb);
  func_0x0c1bc8b8(uVar1,*(undefined4 *)(*unaff_r5 + 0x24),0xe,0);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c2bfc5d,7,0);
  return;
}


