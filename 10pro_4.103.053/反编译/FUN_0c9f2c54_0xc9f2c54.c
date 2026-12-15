// FUN_0c9f2c54 @ 0xc9f2c54  (thumb)

int FUN_0c9f2c54(undefined4 param_1,int param_2)

{
  int iVar1;
  int iStack_1c;
  
  FUN_0ca42574(param_2 + 4);
  *(int *)(param_2 + 0x14) = param_2 + 0x14;
  *(int *)(param_2 + 0x18) = param_2 + 0x14;
  FUN_0ca0f990();
  iVar1 = FUN_0ca10404(param_1,0x1b6,&iStack_1c);
  if (iVar1 < 0) {
    FUN_0ca0f9b8();
    return iVar1;
  }
  *(undefined4 *)(iStack_1c + 0x14) = 0x2ce25864;
  *(ushort *)(iStack_1c + 0x10) = *(ushort *)(iStack_1c + 0x10) & 0xfff0 | 1;
  *(int *)(iStack_1c + 0x20) = param_2;
  FUN_0ca0f9b8();
  return 0;
}


