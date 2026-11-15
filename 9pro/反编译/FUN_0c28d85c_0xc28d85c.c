//  @ 0xc28d85c  (thumb)

void FUN_0c28d85c(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uStack_44;
  ushort uStack_3e;
  undefined *puStack_30;
  undefined *puStack_24;
  
  cVar1 = cRam200ce994;
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  bVar5 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar5 == 1) {
    if (cRam200ce994 == '\0') {
      func_0x0c1b9f2c(uRam200bf388,0x200ce8d8);
      cRam200ce994 = '\x01';
      cRam200cea0d = cVar1;
      cRam200ce874 = cVar1;
    }
  }
  else if (bVar5 == 2) {
    if (cRam200ce994 != '\0') {
      uStack_44 = 0;
      func_0x0c1b9f2c(uRam200bf388,&uStack_44);
      if (cRam200ce874 == '\0') {
        uVar4 = (short)uStack_44 - sRam200ce8d8;
        uVar3 = (uint)(short)(uStack_44._2_2_ - sRam200ce8da);
        if ((short)uVar4 < 0) {
          uVar4 = -uVar4;
        }
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        if (uVar4 < 0x19) {
          if ((uVar3 & 0xffff) < 0x19) {
            return;
          }
        }
        else if ((uVar3 & 0xffff) < (uint)uVar4) {
          cRam200ce874 = 1;
          return;
        }
        cRam200ce874 = '\x02';
      }
    }
  }
  else if (bVar5 == 8) {
    if ((cRam200ce994 != '\0') && (cRam200ce874 == '\x02')) {
      cRam200cea0d = '\x01';
    }
    cRam200ce994 = '\0';
  }
  else if (bVar5 == 4) {
    iVar2 = func_0x0c03a90a();
    uRam200a9f3c = iVar2 - uRam200a9f3c;
    if (uRam200a9f3c < 2000) {
      func_0x0c06b0e8(4,0x2c6c4b65,0x2c6c4b5b,0x2c6c5992,200);
      uRam200a9f3c = 200;
    }
    else if ((cRam200cea0d == '\0') && (cRam200ce874 != '\x01')) {
      func_0x0c4349c0(&uStack_44,0,0x2c);
      uStack_3e = (ushort)uVar6 & 0xff;
      puStack_30 = &UNK_0c436481;
      puStack_24 = &UNK_0c436481;
      func_0x0c3ca7b4(&uStack_44);
    }
  }
  return;
}


