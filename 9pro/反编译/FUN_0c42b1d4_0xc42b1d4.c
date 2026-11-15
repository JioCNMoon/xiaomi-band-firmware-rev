//  @ 0xc42b1d4  (thumb)

void FUN_0c42b1d4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (iRam200cc528 != 0) {
    func_0x0c1c2784();
    iRam200cc528 = func_0x0c3be6a0(uRam200cc8e0);
  }
  func_0x0c1bba44(uRam200cc52c,1);
  func_0x0c1bbaba(iRam200cc528,1);
  func_0x0c3be6bc(iRam200cc528,1);
  puVar1 = puRam200cc86c;
  uVar2 = func_0x0c4340b0(iRam200cc528,uRam200cc9a0,1,0);
  *puVar1 = uVar2;
  iVar3 = 0;
  do {
    puVar1 = puRam200cc86c;
    uVar2 = func_0x0c1f02b4(iRam200cc528);
    iVar5 = iVar3 + 2;
    puVar1[iVar5] = uVar2;
    if (iVar3 == 0) {
      func_0x0c1f5ad4(puRam200cc86c[2],0,uRam200cc520,0,0,0,1);
      func_0x0c1bbaba(puRam200cc86c[2],2);
    }
    else {
      func_0x0c1f5ad4(puRam200cc86c[3],0,uRam200cc524,0,0,0,0);
    }
    iVar4 = *(int *)(puRam200cc86c[iVar5] + 0x60);
    if (iVar4 == 0) {
      func_0x0c1c1158(puRam200cc86c[iVar5],&UNK_0c2ca1f5,7,iVar3);
      iVar4 = puRam200cc86c[iVar5];
    }
    else {
      func_0x0c1c1158(iVar4,&UNK_0c2ca1f5,7,iVar3);
    }
    func_0x0c1bbaba(iVar4,4);
    if (iVar3 == 0) {
      func_0x0c1bc8b8(puRam200cc86c[2],*puRam200cc86c,0xe,0,10);
    }
    else {
      func_0x0c1bc8b8(puRam200cc86c[3],puRam200cc86c[2],0xe,0,8);
      if (iVar3 != 0) {
        func_0x0c1c2efa(iRam200cc528,0x20,0);
        return;
      }
    }
    iVar3 = 1;
  } while( true );
}


