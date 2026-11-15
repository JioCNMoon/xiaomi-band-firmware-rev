//  @ 0xc42a56c  (thumb)

void FUN_0c42a56c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  func_0x0c3be6bc(uRam200ccae0,1);
  func_0x0c1c2efa(uRam200ccae0,0x20,0);
  puVar7 = puRam200cc888;
  uVar2 = func_0x0c4340b0(uRam200ccae0,uRam200cc9bc,1,0);
  *puVar7 = uVar2;
  uRam200cc798 = func_0x0c3be1e4();
  iVar4 = 0;
  puVar7 = (undefined4 *)0x200cc958;
  do {
    puVar1 = puRam200cc888;
    uVar2 = func_0x0c1f02b4(uRam200ccae0);
    iVar5 = iVar4 + 2;
    puVar1[iVar5] = uVar2;
    func_0x0c1f5ad4(puRam200cc888[iVar5],0,*puVar7,0,0,0,6);
    func_0x0c1f67f8(puRam200cc888[iVar5],2);
    func_0x0c1f5498(puRam200cc888[iVar5]);
    uVar2 = *(undefined4 *)(puRam200cc888[iVar5] + 0x60);
    func_0x0c3be218(uRam200cc798,uVar2);
    func_0x0c1c1158(uVar2,&UNK_0c2c8c05,7,iVar4);
    func_0x0c1bbaba(uVar2,4);
    iVar6 = iVar4 + 1;
    if (iVar4 == 0) {
      uVar8 = 10;
      uVar3 = *puRam200cc888;
      uVar2 = puRam200cc888[2];
    }
    else {
      uVar8 = 8;
      uVar3 = puRam200cc888[iVar6];
      uVar2 = puRam200cc888[iVar5];
    }
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,uVar8);
    iVar4 = iVar6;
    puVar7 = puVar7 + 1;
  } while (iVar6 != 5);
  return;
}


