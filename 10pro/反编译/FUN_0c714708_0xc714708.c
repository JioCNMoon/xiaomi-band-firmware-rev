// FUN_0c714708 @ 0xc714708  (thumb)

byte FUN_0c714708(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  if (cRam200deff8 != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc220e8);
    iVar3 = FUN_0c130c48(param_1,0x2cc220e8,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deff8;
      goto LAB_0c71479a;
    }
  }
  if (cRam200deff9 != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc22208);
    iVar3 = FUN_0c130c48(param_1,0x2cc22208,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deff9;
      goto LAB_0c71479a;
    }
  }
  if (cRam200deffa != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cb3df38);
    iVar3 = FUN_0c130c48(param_1,0x2cb3df38,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deffa;
      goto LAB_0c71479a;
    }
  }
  if (cRam200deffb != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc2220c);
    iVar3 = FUN_0c130c48(param_1,0x2cc2220c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deffb;
      goto LAB_0c71479a;
    }
  }
  if (cRam200deffc != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc2b8a8);
    iVar3 = FUN_0c130c48(param_1,0x2cc2b8a8,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deffc;
      goto LAB_0c71479a;
    }
  }
  if (cRam200deffd != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc210fc);
    iVar3 = FUN_0c130c48(param_1,0x2cc210fc,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deffd;
      goto LAB_0c71479a;
    }
  }
  if (cRam200deffe != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc22214);
    iVar3 = FUN_0c130c48(param_1,0x2cc22214,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200deffe;
      goto LAB_0c71479a;
    }
  }
  if (cRam200defff != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cb4ad88);
    iVar3 = FUN_0c130c48(param_1,0x2cb4ad88,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200defff;
      goto LAB_0c71479a;
    }
  }
  if (cRam200df000 != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc2221c);
    iVar3 = FUN_0c130c48(param_1,0x2cc2221c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200df000;
      goto LAB_0c71479a;
    }
  }
  if (cRam200df001 != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc22224);
    iVar3 = FUN_0c130c48(param_1,0x2cc22224,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200df001;
      goto LAB_0c71479a;
    }
  }
  if (cRam200df002 != '\0') {
    uVar2 = func_0x0c4c85b0(0x2cc2222c);
    iVar3 = FUN_0c130c48(param_1,0x2cc2222c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200df002;
LAB_0c71479a:
      bVar1 = *pbVar4;
      if (*pbVar4 < (bRam200defe4 & 7)) {
        bVar1 = bRam200defe4 & 7;
      }
      return bVar1;
    }
  }
  bVar1 = 0;
  if ((bRam200defe4 & 7) != 0) {
    bVar1 = bRam200defe4 & 7;
  }
  return bVar1;
}


