// FUN_0cbb7bb6 @ 0xcbb7bb6  (thumb)

int FUN_0cbb7bb6(int param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (int)(short)(param_4 + -6);
  if (iVar2 * 2 < 1) {
    sVar1 = (short)(param_1 << (iVar2 * -2 & 0xffU));
  }
  else {
    sVar1 = (short)(param_1 >> (iVar2 * 2 & 0xffU));
  }
  uVar3 = 7 - iVar2;
  if ((int)uVar3 < 1) {
    param_4 = param_4 + -0xd;
  }
  iVar2 = (int)(short)((short)((int)(short)((short)((int)(short)((short)(sVar1 * 0x106c >> 0xe) +
                                                                -0x3153) * (int)sVar1 >> 0xe) +
                                           0x52b5) * (int)sVar1 >> 0xe) + 0xe32);
  if ((int)uVar3 < 1) {
    sVar1 = (short)(iVar2 << ((int)param_4 & 0xffU));
  }
  else {
    sVar1 = (short)(iVar2 >> (uVar3 & 0xff));
  }
  return (int)sVar1;
}


