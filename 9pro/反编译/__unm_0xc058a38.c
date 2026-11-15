// __unm @ 0xc058a38  (thumb)

int __unm(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  short *psVar4;
  uint uVar5;
  uint uStack_d4;
  undefined1 auStack_d0 [180];
  
  cVar3 = cRam20097bac;
  if (cRam20097bac == '\x02') {
    cVar3 = '\x01';
  }
  if (cRam20097bac == '\x02') {
    cRam20097bac = cVar3;
  }
  uStack_d4 = 0;
  func_0x0c4349c0(auStack_d0,0,0xb0);
  func_0x0c068350(&uStack_d4,0xb4,0x2c5dd729,0x2c5de5bf,0x2c5dd74e);
  FUN_0c058904(&uStack_d4);
  uStack_d4 = 0;
  func_0x0c4349c0(auStack_d0,0,0xb0);
  func_0x0c068350(&uStack_d4,0xb4,0x2c5dd784,0x2c5de5bf,0x2c5dd7a7);
  FUN_0c058904(&uStack_d4);
  uStack_d4 = 0;
  func_0x0c4349c0(auStack_d0,0,0xb0);
  func_0x0c068350(&uStack_d4,0xb4,0x2c5dd7cd,0x2c5de5bf,0x2c5dd7f0);
  FUN_0c058904(&uStack_d4);
  if (cRam200b56bb == '\0') {
    puRam200b48ec = &UNK_0c0d880d;
    puRam200b48e8 = &UNK_0c0d8889;
    puRam200b48e4 = &UNK_0c0d6255;
    puRam200b48d0 = &UNK_0c0d6d11;
    puRam200b48e0 = &UNK_0c0d6d49;
    puRam200b48c4 = &UNK_0c0d6d9d;
    puRam200b48c0 = &UNK_0c0d6e29;
  }
  puRam200b48bc = &UNK_0c0d62ad;
  puRam200b48d4 = &UNK_0c0d62a1;
  puRam200b48d8 = &UNK_0c0d62bd;
  puRam200b48b8 = &UNK_0c0cb72f;
  puRam200b48b4 = &UNK_0c0d62c9;
  puRam200b48c8 = &UNK_0c0d897d;
  puRam200b48ac = &UNK_0c0d6481;
  puRam200b48b0 = &UNK_0c0daf9d;
  puRam200b48dc = &UNK_0c0d62a7;
  puRam200b48a8 = &UNK_0c0d6705;
  bRam20097bad = bRam20097bad | 1;
  puRam200b48cc = &UNK_0c0d64e9;
  func_0x0c478a84();
  func_0x0c049d4c(30000);
  func_0x0c478626(0x200b555c,0,8);
  uRam200b56be = 0;
  iVar1 = func_0x0c056f0c(0x2c5de810);
  __shr(0xffffffff);
  if (iVar1 == 0) {
    psVar4 = (short *)0x2c5deaac;
    iVar1 = 0;
    uVar5 = 0;
    do {
      if (*psVar4 == 0x1006) {
        uVar5 = uVar5 | (ushort)psVar4[1];
      }
      else if (*psVar4 == 0x1008) {
        uVar5 = uVar5 | (uint)(ushort)psVar4[1] << 0x10;
      }
      iVar1 = iVar1 + 1;
      psVar4 = psVar4 + 2;
    } while (iVar1 != 0x87);
    if (uVar5 == 0) {
      uStack_d4 = uVar5;
      func_0x0c4349c0(auStack_d0,0,0xb0);
      func_0x0c068350(&uStack_d4,0xb4,0x2c5dd82a,0x2c5de518);
    }
    else {
      uStack_d4 = 0;
      func_0x0c4349c0(auStack_d0,0,0xb0);
      func_0x0c068350(&uStack_d4,0xb4,0x2c5dd808,0x2c5de518,uVar5);
    }
    FUN_0c058904(&uStack_d4);
    uStack_d4 = 0;
    func_0x0c4349c0(auStack_d0,0,0xb0);
    func_0x0c068350(&uStack_d4,0xb4,0x2c5dd84e);
    FUN_0c058904(&uStack_d4);
    uRam20097bae = 400;
    func_0x0c478af4();
    if (cRam20097bac == '\0') {
      cRam200b56bc = cRam20097bac;
    }
    cVar3 = '\0';
    piVar2 = (int *)0x2c5de738;
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        *(undefined2 *)(*(int *)(iVar1 + 4) + 2) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 4) + 4) = 0xffffffff;
      }
      cVar3 = cVar3 + '\x01';
      piVar2 = piVar2 + 1;
    } while (cVar3 != '\x14');
    iVar1 = 0;
    uRam200b56c8 = 0;
    cRam200b56bb = '\x01';
  }
  else {
    uRam200b56be = 0;
    uStack_d4 = 0;
    func_0x0c4349c0(auStack_d0,0,0xb0);
    func_0x0c068350(&uStack_d4,0xb4,0x2c5dd874,iVar1);
    FUN_0c058904(&uStack_d4);
  }
  return iVar1;
}


