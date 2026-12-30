// FUN_0c5daddc @ 0xc5daddc  (thumb)

void FUN_0c5daddc(uint param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = FUN_0c31ae94(0x2cb72514,0);
  iVar6 = iVar3;
  if (iVar3 != 0) {
    iVar6 = 1;
  }
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd42158,iVar6,param_1);
  if (iVar3 == 0) {
    func_0x0c4c8980(0x20123178,0,0x220);
    iVar6 = iRam20123154;
    iVar5 = *(int *)(iRam20123154 + 0x18);
    iVar3 = func_0x0c4c9518(0x20123178,0x2cbd8b00);
    if (iVar3 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_0c5d6c14();
    }
    uVar2 = FUN_0c5da860();
    if (*(char *)(iVar5 + 0xc) == '\x01') {
      return;
    }
    bRam20123168 = uVar1;
    bRam20123169 = uVar2;
    FUN_0c5d62f8(iVar6,0x200dd9b4,6,1);
    *(undefined1 *)(iVar5 + 0xc) = 1;
    return;
  }
  if (param_1 == 0) {
    func_0x0c4c8980(0x20123178,0,0x220);
    iVar6 = iRam20123154;
    iVar3 = *(int *)(iRam20123154 + 0x18);
    uVar1 = FUN_0c5d6c14();
    uVar2 = FUN_0c5da860();
    if (*(char *)(iVar3 + 0xc) == '\x04') {
      return;
    }
    bRam20123168 = uVar1;
    bRam20123169 = uVar2;
    FUN_0c5d62f8(iVar6,0x200dd9b4,6,4);
    *(undefined1 *)(iVar3 + 0xc) = 4;
    return;
  }
  if (param_2 == 0) {
    return;
  }
  func_0x0c4c8db0(0x20123178,param_2 + 8,0x220);
  iVar6 = FUN_0c5da860();
  if (iVar6 == 0) {
    if ((((iRam20123178 == 0x61636f6c) && (iRam2012317c == 0x65645f6c)) &&
        (iRam20123180 == 0x65636976)) && (iRam20123184 == 0x64695f)) {
      iVar3 = *(int *)(iRam20123154 + 0x18);
      iVar6 = iRam20123154;
      goto LAB_0c5dae72;
    }
    iVar6 = FUN_0c5d6c14();
    if ((iVar6 == 0) && (iVar3 = FUN_0c5d6c14(), iVar6 = iRam20123154, iVar3 == 0)) {
      iVar3 = *(int *)(iRam20123154 + 0x18);
      if (((iRam20123178 != 0x61636f6c) ||
          ((iRam2012317c != 0x65645f6c || (iRam20123180 != 0x65636976)))) ||
         (iRam20123184 != 0x64695f)) {
        param_1 = FUN_0c5d6c14();
      }
      uVar1 = FUN_0c5da860();
      if (*(char *)(iVar3 + 0xc) == '\x03') {
        return;
      }
      bRam20123168 = (byte)param_1;
      bRam20123169 = uVar1;
      FUN_0c5d62f8(iVar6,0x200dd9b4,6,3);
      *(undefined1 *)(iVar3 + 0xc) = 3;
      return;
    }
  }
  iVar6 = iRam20123154;
  iVar3 = *(int *)(iRam20123154 + 0x18);
  if ((((iRam20123178 != 0x61636f6c) || (iRam2012317c != 0x65645f6c)) ||
      (iRam20123180 != 0x65636976)) || (iRam20123184 != 0x64695f)) {
    param_1 = FUN_0c5d6c14();
  }
LAB_0c5dae72:
  uVar4 = FUN_0c5da860();
  if (((*(char *)(iVar3 + 0xc) == '\x05') && (bRam20123168 == param_1)) && (bRam20123169 == uVar4))
  {
    return;
  }
  bRam20123169 = (byte)uVar4;
  bRam20123168 = (byte)param_1;
  FUN_0c5d62f8(iVar6,0x200dd9b4,6,5);
  *(undefined1 *)(iVar3 + 0xc) = 5;
  return;
}


