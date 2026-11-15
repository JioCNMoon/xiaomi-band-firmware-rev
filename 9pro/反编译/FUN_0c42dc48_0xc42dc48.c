//  @ 0xc42dc48  (thumb)

void FUN_0c42dc48(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c3be6bc(uRam200ccadc,1);
  func_0x0c1c2efa(uRam200ccadc,0x20,0);
  puVar3 = puRam200cc87c;
  uVar1 = func_0x0c4340b0(uRam200ccadc,uRam200cc9b0,1,0);
  *puVar3 = uVar1;
  if (puRam200cc87c == (undefined4 *)0x0) {
    uVar1 = 0x2c75d60e;
LAB_0c42dc94:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c76d9b6,uVar1);
  }
  else {
    uRam200cc794 = func_0x0c3be1e4();
    iVar4 = 0;
    do {
      puVar3 = puRam200cc87c;
      uVar1 = func_0x0c1f02b4(uRam200ccadc);
      iVar5 = iVar4 + 2;
      puVar3[iVar5] = uVar1;
      if (puRam200cc87c[iVar5] == 0) {
        uVar1 = 0x2c6aabf7;
        goto LAB_0c42dc94;
      }
      switch(iVar4) {
      case 1:
        uVar2 = 5;
        uVar1 = uRam200cc494;
        break;
      case 2:
        uVar2 = 10;
        uVar1 = uRam200cc498;
        break;
      case 3:
        uVar2 = 0xf;
        uVar1 = uRam200cc49c;
        break;
      case 4:
        uVar2 = 0x14;
        uVar1 = uRam200cc4a0;
        break;
      default:
        uVar1 = puRam200cc87c[2];
        puVar3 = puRam200cc490;
        goto LAB_0c42dd08;
      }
      func_0x0c068350(&uStack_68,0x40,uVar1,uVar2);
      uVar1 = puRam200cc87c[iVar5];
      puVar3 = &uStack_68;
LAB_0c42dd08:
      func_0x0c1f5ad4(uVar1,0,puVar3,0,0,0,6);
      func_0x0c1f67f8(puRam200cc87c[iVar5],2);
      uVar1 = *(undefined4 *)(puRam200cc87c[iVar5] + 0x60);
      func_0x0c3be218(uRam200cc794,uVar1);
      func_0x0c1c1158(uVar1,&UNK_0c2caf09,7,iVar4);
      func_0x0c1bbaba(uVar1,4);
      iVar6 = iVar4 + 1;
      if (iVar4 == 0) {
        uVar7 = 10;
        uVar2 = *puRam200cc87c;
        uVar1 = puRam200cc87c[2];
      }
      else {
        uVar7 = 8;
        uVar2 = puRam200cc87c[iVar6];
        uVar1 = puRam200cc87c[iVar5];
      }
      func_0x0c1bc8b8(uVar1,uVar2,0xe,0,uVar7);
      iVar4 = iVar6;
    } while (iVar6 != 5);
  }
  return;
}


