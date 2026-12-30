// FUN_0c0effd8 @ 0xc0effd8  (thumb)

int FUN_0c0effd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_1c;
  
  FUN_0c0fa00c();
  iVar1 = FUN_0c0fa908(param_1,param_3,&iStack_1c);
  if (iVar1 < 0) {
    HQDqD();
    return iVar1;
  }
  *(undefined4 *)(iStack_1c + 0x10) = param_2;
  *(ushort *)(iStack_1c + 0xe) = *(ushort *)(iStack_1c + 0xe) & 0xfff0 | 10;
  *(undefined4 *)(iStack_1c + 0x18) = param_4;
  HQDqD();
  return 0;
}


