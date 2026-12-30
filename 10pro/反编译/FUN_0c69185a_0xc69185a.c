// FUN_0c69185a @ 0xc69185a  (thumb)

int FUN_0c69185a(uint param_1)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  if (param_1 < 0x10000) {
    sVar3 = 0;
    uVar2 = param_1;
  }
  else {
    sVar3 = 8;
    uVar2 = param_1 >> 0x10;
  }
  if (0xff < uVar2) {
    uVar2 = uVar2 >> 8;
    sVar3 = sVar3 + 4;
  }
  if (0xf < uVar2) {
    uVar2 = uVar2 >> 4;
    sVar3 = sVar3 + 2;
  }
  if (3 < uVar2) {
    sVar3 = sVar3 + 1;
  }
  iVar4 = (int)(short)(sVar3 + -6);
  if (iVar4 * 2 < 1) {
    sVar1 = (short)(param_1 << (iVar4 * -2 & 0xffU));
  }
  else {
    sVar1 = (short)((int)param_1 >> (iVar4 * 2 & 0xffU));
  }
  uVar2 = 7 - iVar4;
  if ((int)uVar2 < 1) {
    sVar3 = sVar3 + -0xd;
  }
  iVar4 = (int)(short)((short)((int)(short)((short)((int)(short)((short)(sVar1 * 0x106c >> 0xe) +
                                                                -0x3153) * (int)sVar1 >> 0xe) +
                                           0x52b5) * (int)sVar1 >> 0xe) + 0xe32);
  if ((int)uVar2 < 1) {
    sVar3 = (short)(iVar4 << ((int)sVar3 & 0xffU));
  }
  else {
    sVar3 = (short)(iVar4 >> (uVar2 & 0xff));
  }
  return (int)sVar3;
}


