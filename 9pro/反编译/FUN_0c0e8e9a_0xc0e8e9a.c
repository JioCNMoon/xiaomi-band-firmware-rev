// FUN_0c0e8e9a @ 0xc0e8e9a  (thumb)

bool FUN_0c0e8e9a(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_3 * param_1 + param_4 + 0x25d);
  return bVar1 >> 4 == 2 && (bVar1 & 0xf) == 0xf;
}


