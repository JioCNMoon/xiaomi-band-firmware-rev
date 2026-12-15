// FUN_0c6d5c5c @ 0xc6d5c5c  (thumb)

void FUN_0c6d5c5c(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_19;
  char acStack_18 [8];
  
  iVar1 = iRam20108f48;
  if ((iRam20108f48 != 0) && (*param_1 == 9)) {
    FUN_0c9005fc(acStack_18,1);
    iVar2 = iRam20108f48;
    uStack_19 = acStack_18[0] == '\x02';
    if (*(char *)(iVar1 + 0x28) != uStack_19) {
      *(undefined1 *)(iVar1 + 0x28) = uStack_19;
      if (iVar2 != 0) {
        FUN_0c5f5820(iVar2,4,&uStack_19);
      }
    }
    uVar3 = FUN_0c54c764(0x2cbcd724,1);
    iVar2 = iRam20108f48;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    acStack_18[0] = (char)uVar3;
    if (*(byte *)(iVar1 + 0x29) != uVar3) {
      *(char *)(iVar1 + 0x29) = acStack_18[0];
      if (iVar2 != 0) {
        FUN_0c5f5820(iVar2,5,acStack_18);
        return;
      }
    }
  }
  return;
}


