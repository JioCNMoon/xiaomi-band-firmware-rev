// FUN_0c75bad8 @ 0xc75bad8  (thumb)

int FUN_0c75bad8(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c752144();
    *(ushort *)(iVar1 + 6) = param_3 | (ushort)(param_2 << 8);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = FUN_0c7521fc(1,&UNK_0c8199c9);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 1;
}


