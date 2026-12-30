// FUN_0c5dafcc @ 0xc5dafcc  (thumb)

void FUN_0c5dafcc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  int *unaff_r5;
  int iVar4;
  
  if (((param_3 == param_4) && (unaff_r5[2] == param_4 + -0xf5f6)) && (unaff_r5[3] == 0x64695f)) {
    iVar4 = *(int *)(iRam20123154 + 0x18);
    iVar3 = iRam20123154;
  }
  else {
    iVar3 = FUN_0c5d6c14();
    if ((iVar3 == 0) && (iVar4 = FUN_0c5d6c14(), iVar3 = iRam20123154, iVar4 == 0)) {
      iVar4 = *(int *)(iRam20123154 + 0x18);
      if (((*unaff_r5 != 0x61636f6c) ||
          ((unaff_r5[1] != 0x65645f6c || (iRam20123180 != 0x65636976)))) ||
         (iRam20123184 != 0x64695f)) {
        unaff_r4 = FUN_0c5d6c14();
      }
      uVar1 = FUN_0c5da860();
      if (*(char *)(iVar4 + 0xc) == '\x03') {
        return;
      }
      bRam20123168 = (byte)unaff_r4;
      bRam20123169 = uVar1;
      FUN_0c5d62f8(iVar3,0x200dd9b4,6,3);
      *(undefined1 *)(iVar4 + 0xc) = 3;
      return;
    }
    iVar3 = iRam20123154;
    iVar4 = *(int *)(iRam20123154 + 0x18);
    if ((((*unaff_r5 != 0x61636f6c) || (unaff_r5[1] != 0x65645f6c)) || (iRam20123180 != 0x65636976))
       || (iRam20123184 != 0x64695f)) {
      unaff_r4 = FUN_0c5d6c14();
    }
  }
  uVar2 = FUN_0c5da860();
  if (((*(char *)(iVar4 + 0xc) == '\x05') && (bRam20123168 == unaff_r4)) && (bRam20123169 == uVar2))
  {
    return;
  }
  bRam20123169 = (byte)uVar2;
  bRam20123168 = (byte)unaff_r4;
  FUN_0c5d62f8(iVar3,0x200dd9b4,6,5);
  *(undefined1 *)(iVar4 + 0xc) = 5;
  return;
}


