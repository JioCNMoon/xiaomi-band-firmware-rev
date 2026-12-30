// FUN_0c661624 @ 0xc661624  (thumb)

void FUN_0c661624(int param_1,int param_2)

{
  undefined2 auStack_38 [3];
  ushort uStack_32;
  int iStack_30;
  
  if (param_1 == 1) {
    auStack_38[0] = 0x404;
    iStack_30 = param_2;
    FUN_0c6619e8(auStack_38);
    return;
  }
  if ((param_1 == 2) && (iRam20127bd8 << 0x1e < 0)) {
    uStack_32 = (ushort)*(byte *)(param_2 + 1);
    auStack_38[0] = 0x405;
    FUN_0c6619e8(auStack_38);
    return;
  }
  return;
}


