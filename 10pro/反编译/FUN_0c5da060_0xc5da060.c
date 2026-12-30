// FUN_0c5da060 @ 0xc5da060  (thumb)

void FUN_0c5da060(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = FUN_0c31ae94(0x2cb72514,0);
  iVar6 = iVar4;
  if (iVar4 != 0) {
    iVar6 = 1;
  }
  FUN_0c130d20(6,0x2cbf6a94,0x2cbf5f50,0x2cd420c4,iVar6,param_1);
  if (iVar4 == 0) {
    (*pcRam200eb69c)(0x520008);
    (*pcRam200eb69c)(0x520009);
    if (iRam20122efc == 0) {
      func_0x0c4c8980(0x20122cdc,0,0x220);
    }
    else {
      func_0x0c4c8de8(iRam20122efc);
      iRam20122efc = iVar4;
      func_0x0c4c8980(0x20122cdc,0,0x220);
    }
    iVar6 = iRam20122cb8;
    iVar5 = *(int *)(iRam20122cb8 + 0x18);
    iVar4 = func_0x0c4c9518(0x20122cdc,0x2cbd8b00);
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = FUN_0c5d6c14();
    }
    uVar2 = FUN_0c5d9720();
    if (*(char *)(iVar5 + 0xc) != '\x01') {
      cRam20122ccc = 0;
      uRam20122ccd = uVar3;
      uRam20122cce = uVar2;
      FUN_0c5d62f8(iVar6,0x200dd87c,6,1);
      *(undefined1 *)(iVar5 + 0xc) = 1;
      return;
    }
  }
  else if (param_1 == 0) {
    (*pcRam200eb69c)(0x520008);
    (*pcRam200eb69c)(0x520009);
    if (iRam20122efc == 0) {
      func_0x0c4c8980(0x20122cdc,0,0x220);
    }
    else {
      func_0x0c4c8de8();
      iRam20122efc = param_1;
      func_0x0c4c8980(0x20122cdc,0,0x220);
    }
    iVar6 = iRam20122cb8;
    iVar5 = *(int *)(iRam20122cb8 + 0x18);
    iVar4 = func_0x0c4c9518(0x20122cdc,0x2cbd8b00);
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = FUN_0c5d6c14();
    }
    uVar2 = FUN_0c5d9720();
    if (*(char *)(iVar5 + 0xc) != '\x04') {
      cRam20122ccc = 0;
      uRam20122ccd = uVar3;
      uRam20122cce = uVar2;
      FUN_0c5d62f8(iVar6,0x200dd87c,6,4);
      *(undefined1 *)(iVar5 + 0xc) = 4;
      return;
    }
  }
  else if (param_2 != 0) {
    func_0x0c4c8db0(0x20122cdc,param_2 + 8,0x220);
    if ((((cRam20122ddf == '\0') && (iVar6 = FUN_0c5d9720(), iVar6 == 0)) &&
        (iVar6 = func_0x0c4c9518(0x20122cdc,0x2cbd8b00), iVar6 != 0)) &&
       ((iVar6 = FUN_0c5d6c14(), iVar6 == 0 &&
        (iVar4 = FUN_0c5d6c14(), cVar1 = cRam20122ddf, iVar6 = iRam20122cb8, iVar4 == 0)))) {
      iVar5 = *(int *)(iRam20122cb8 + 0x18);
      iVar4 = func_0x0c4c9518(0x20122cdc,0x2cbd8b00);
      if (iVar4 != 0) {
        param_1 = FUN_0c5d6c14();
      }
      uVar3 = FUN_0c5d9720();
      if (*(char *)(iVar5 + 0xc) != '\x03') {
        cRam20122ccc = cVar1;
        uRam20122ccd = (undefined1)param_1;
        uRam20122cce = uVar3;
        FUN_0c5d62f8(iVar6,0x200dd87c,6,3);
        *(undefined1 *)(iVar5 + 0xc) = 3;
      }
    }
    else {
      FUN_0c5d9c60(iRam20122cb8,5);
    }
  }
  return;
}


