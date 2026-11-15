//  @ 0xc27dc30  (thumb)

void FUN_0c27dc30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *param_1;
  iVar3 = param_1[3];
  uVar4 = *(undefined4 *)(iVar2 + 0x10);
  if (param_1[4] == 0) {
    return;
  }
  switch(*(byte *)(param_1 + 2) & 0x7f) {
  case 1:
    if (cRam200cde10 == '\0') {
      uVar4 = 0x2c6b7691;
      cRam200cde10 = '\x02';
      goto code_r0x0c27dc62;
    }
    if (cRam200cde10 == '\x03') {
      cRam200cde10 = '\x04';
    }
    break;
  case 2:
    sRam200cdede = *(short *)(iRam200bf388 + 10);
    iVar1 = (int)sRam200cdede;
    if (0x132 < iVar1) {
      iVar1 = 0x133;
    }
    if (iVar1 < 0x1e) {
      iVar1 = 0x1e;
    }
    if (cRam200cde10 == '\x02') {
      func_0x0c1b90fe(iVar2,iVar1);
      if (sRam200cdede < 0x1f) {
        func_0x0c06b0e8(6,0x2c6b76ab,0x2c6be566,0x2c6c054e);
        func_0x0c1e17d8(iVar2,0x2c6bcfee);
        func_0x0c1e17d8(iVar3,0x2c6bd017);
        func_0x0c1b90fe(iVar3,0x133);
        func_0x0c1e17d8(uVar4,0x2c6bd044);
        cRam200cde10 = '\x03';
      }
    }
    else if ((cRam200cde10 == '\x04') && (func_0x0c1b90fe(iVar2,iVar1), 0x132 < sRam200cdede)) {
      func_0x0c06b0e8(6,0x2c6b76c5,0x2c6be566,0x2c6c054e);
      cRam200cde10 = '\x06';
      func_0x0c3dc540(0x2c68bafc);
    }
    break;
  default:
    goto LAB_0c27dc80;
  case 7:
    uVar4 = 0x2c6b766e;
code_r0x0c27dc62:
    func_0x0c06b0e8(6,uVar4,0x2c6be566,0x2c6c054e);
    break;
  case 8:
    if ((cRam200cde10 == '\x04') || (cRam200cde10 == '\x02')) {
      FUN_0c27953c(iVar3,iVar2);
    }
  }
  if (iRam200cde08 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
LAB_0c27dc80:
  return;
}


