// FUN_0c5da6a0 @ 0xc5da6a0  (thumb)

void FUN_0c5da6a0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c31ae94(0x2cb72514,0);
  iVar3 = iVar2;
  if (iVar2 != 0) {
    iVar3 = 1;
  }
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd4210c,iVar3,param_1);
  if (iVar2 == 0) {
    (*pcRam200eb69c)(0x520008);
    (*pcRam200eb69c)(0x520009);
    if (iRam20123148 == 0) {
      func_0x0c4c8980(0x20122f28,0,0x220);
    }
    else {
      func_0x0c4c8de8(iRam20123148);
      iRam20123148 = iVar2;
      func_0x0c4c8980(0x20122f28,0,0x220);
    }
    iVar3 = *(int *)(iRam20122f04 + 0x18);
    if (*(char *)(iVar3 + 0xc) != '\x01') {
      cRam20122f18 = 0;
      FUN_0c5d62f8(iRam20122f04,0x200dd920,4,1);
      *(undefined1 *)(iVar3 + 0xc) = 1;
      return;
    }
  }
  else if (param_1 == 0) {
    (*pcRam200eb69c)(0x520008);
    (*pcRam200eb69c)(0x520009);
    if (iRam20123148 == 0) {
      func_0x0c4c8980(0x20122f28,0,0x220);
    }
    else {
      func_0x0c4c8de8();
      iRam20123148 = param_1;
      func_0x0c4c8980(0x20122f28,0,0x220);
    }
    iVar3 = *(int *)(iRam20122f04 + 0x18);
    if (*(char *)(iVar3 + 0xc) != '\x02') {
      cRam20122f18 = 0;
      FUN_0c5d62f8(iRam20122f04,0x200dd920,4,2);
      *(undefined1 *)(iVar3 + 0xc) = 2;
      return;
    }
  }
  else if (param_2 != 0) {
    iVar3 = func_0x0c4c8db0(0x20122f28,param_2 + 8,0x220);
    cVar1 = *(char *)(iVar3 + 0x103);
    iVar3 = *(int *)(iRam20122f04 + 0x18);
    if (*(char *)(param_2 + 0x10b) == '\0') {
      if (*(char *)(iVar3 + 0xc) != '\x02') {
        cRam20122f18 = cVar1;
        FUN_0c5d62f8(iRam20122f04,0x200dd920,4,2);
        *(undefined1 *)(iVar3 + 0xc) = 2;
      }
    }
    else if ((*(char *)(iVar3 + 0xc) != '\x03') || (cRam20122f18 != cVar1)) {
      cRam20122f18 = cVar1;
      FUN_0c5d62f8(iRam20122f04,0x200dd920,4,3);
      *(undefined1 *)(iVar3 + 0xc) = 3;
    }
  }
  return;
}


