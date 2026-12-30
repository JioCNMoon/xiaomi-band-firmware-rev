// FUN_0c757f20 @ 0xc757f20  (thumb)

undefined4 FUN_0c757f20(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c752144();
    *(ushort *)(iVar1 + 6) = param_3 | (ushort)(param_2 << 8);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    uVar2 = FUN_0c75216c(&UNK_0c814e21);
    return uVar2;
  }
  return 0x100;
}


