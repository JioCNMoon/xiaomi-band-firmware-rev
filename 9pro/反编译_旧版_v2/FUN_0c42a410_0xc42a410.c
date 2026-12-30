// FUN_0c42a410 @ 0xc42a410  (thumb)

void FUN_0c42a410(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c3be6bc(uRam200cd330,1);
  func_0x0c1c2efa(uRam200cd330,0x20,0);
  puVar1 = puRam200cd05c;
  uVar2 = func_0x0c4340b0(uRam200cd330,uRam200cd200,1,0);
  *puVar1 = uVar2;
  uRam200ccf3c = func_0x0c3be1e4();
  iVar4 = 0;
  do {
    puVar1 = puRam200cd05c;
    uVar2 = func_0x0c1f02b4(uRam200cd330);
    iVar5 = iVar4 + 2;
    puVar1[iVar5] = uVar2;
    if (iVar4 == 0) {
      uVar3 = 5;
      uVar2 = uRam200cd1e0;
    }
    else {
      switch(iVar4) {
      case 1:
        uVar3 = 10;
        uVar2 = uRam200cd1e4;
        break;
      case 2:
        uVar3 = 0x14;
        uVar2 = uRam200cd1e8;
        break;
      case 3:
        uVar3 = 0x1e;
        uVar2 = uRam200cd1ec;
        break;
      case 4:
        uVar3 = 1;
        uVar2 = uRam200cd1f0;
        break;
      default:
        uVar3 = 5;
        uVar2 = uRam200cd1f4;
      }
    }
    func_0x0c068350(&uStack_68,0x40,uVar2,uVar3);
    func_0x0c1f5ad4(puRam200cd05c[iVar5],0,&uStack_68,0,0,0,6);
    uVar2 = *(undefined4 *)(puRam200cd05c[iVar5] + 0x60);
    func_0x0c3be218(uRam200ccf3c,uVar2);
    func_0x0c1c1158(uVar2,&UNK_0c2cfcc5,7,iVar4);
    func_0x0c1bbaba(uVar2,4);
    iVar6 = iVar4 + 1;
    if (iVar4 == 0) {
      uVar7 = 10;
      uVar3 = *puRam200cd05c;
      uVar2 = puRam200cd05c[2];
    }
    else {
      uVar7 = 8;
      uVar3 = puRam200cd05c[iVar6];
      uVar2 = puRam200cd05c[iVar5];
    }
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,uVar7);
    iVar4 = iVar6;
  } while (iVar6 != 6);
  return;
}


