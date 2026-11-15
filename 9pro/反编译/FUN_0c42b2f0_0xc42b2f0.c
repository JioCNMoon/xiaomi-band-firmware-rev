//  @ 0xc42b2f0  (thumb)

void FUN_0c42b2f0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  
  uVar3 = uRam00000010;
  uVar2 = uRam0000000c;
  *(undefined4 *)uRam00000014 = uRam00000014;
  func_0x0c3be6bc(uRam200ccad8,1,uVar2,uVar3);
  func_0x0c1c2efa(uRam200ccad8,0x20,0);
  puVar6 = puRam200cc14c;
  uVar2 = func_0x0c4340b0(uRam200ccad8,uRam200cc28c,1,0);
  *puVar6 = uVar2;
  iVar4 = 1;
  puVar6 = (undefined4 *)0x200cc250;
  do {
    puVar1 = puRam200cc14c;
    uVar2 = func_0x0c1f02b4(uRam200ccad8);
    iVar5 = iVar4 + 2;
    puVar1[iVar5] = uVar2;
    puVar6 = puVar6 + 1;
    func_0x0c1f5ad4(puRam200cc14c[iVar5],0,*puVar6,0,0,0,2);
    uVar2 = *(undefined4 *)(puRam200cc14c[iVar5] + 0x60);
    func_0x0c1c1158(uVar2,&UNK_0c2ca029,7,iVar4);
    func_0x0c1bbaba(uVar2,4);
    bVar7 = iVar4 == 1;
    iVar4 = iVar4 + 1;
    if (bVar7) {
      uVar8 = 10;
      uVar3 = *puRam200cc14c;
      uVar2 = puRam200cc14c[3];
    }
    else {
      uVar8 = 8;
      uVar3 = puRam200cc14c[iVar4];
      uVar2 = puRam200cc14c[iVar5];
    }
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,uVar8);
  } while (iVar4 != 8);
  uVar2 = func_0x0c1deba0(uRam200ccad8);
  func_0x0c1e17d8(uVar2,0x2c76bcdb);
  func_0x0c1bc8b8(uVar2,puRam200cc14c[9],0xe,0,0x14);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c2bfc5d,7,0);
  return;
}


