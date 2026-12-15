// FUN_0c2a1368 @ 0xc2a1368  (thumb)

int FUN_0c2a1368(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char acStack_19 [5];
  
  iVar2 = *(int *)(param_1 + 0x18);
  if ((((-1 < (int)((uint)*(byte *)(iVar2 + 0x1c2) << 0x1c)) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c))) ||
      (iVar1 = FUN_0c2970e4(iVar2,1), iVar1 != 0)) ||
     (iVar1 = FUN_0c2ca208(param_1,iVar2,1), iVar1 == 0)) {
    uVar3 = FUN_0c296f94(param_1,1,1,acStack_19);
    iVar1 = (int)uVar3;
    if ((iVar1 == 0) && (acStack_19[0] != '\0')) {
      if (*(char *)(iVar2 + 0x2df) == '!') {
        FUN_0c2b8354(param_1,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0xc00),
                     *(undefined4 *)(param_1 + 0xc04));
        FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff,0,1);
      }
      else {
        FUN_0c2c0550(param_1,1,*(undefined4 *)(iVar2 + 0x2b0),*(undefined4 *)(iVar2 + 0x2b4),0,
                     0xffffffff);
      }
      *(undefined1 *)(iVar2 + 0x250) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
    }
  }
  return iVar1;
}


