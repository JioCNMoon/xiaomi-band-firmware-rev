// FUN_0c1e7d7a @ 0xc1e7d7a  (thumb)

int FUN_0c1e7d7a(short param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  
  if (param_3 == 7) {
    uVar3 = param_1 + 0x3fU & 0xffc0;
  }
  else if (param_3 == 8) {
    uVar3 = param_1 + 0x1fU & 0xffe0;
  }
  else {
    uVar3 = param_1 + 0xfU & 0xfff0;
  }
  if (param_3 - 5U < 2) {
    uVar1 = 0x20;
  }
  else {
    uVar1 = FUN_0c1c13f8(param_3);
  }
  uVar2 = (uint)(param_3 - 7U < 8);
  if (param_3 - 7U < 8) {
    uVar2 = uVar2 << (uVar1 & 0xff);
  }
  return ((int)((short)uVar3 * param_2 * uVar1) >> 3) + 0xc0 + uVar2 * 4;
}


