// FUN_0c48fbe8 @ 0xc48fbe8  (thumb)

void FUN_0c48fbe8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined1 uVar5;
  
  FUN_0c130d20(6,0x2cba99f8,0x2cba94b4,0x2cd24674,param_1);
  switch(param_1) {
  case 0:
    iVar2 = FUN_0c9b2398();
    FUN_0c130d20(6,0x2cba9a10,0x2cba94b4,0x2cd24674,iVar2);
    if (iVar2 == 0) {
      FUN_0c9b22f4(uRam20111f5c);
    }
    else {
      FUN_0c9b22f4(0);
      iVar2 = FUN_0c5337e4();
      if (iVar2 != 0) {
        FUN_0c9d5f90();
        FUN_0c5337f8(0);
      }
    }
    break;
  case 1:
    iVar2 = FUN_0c9b2544();
    FUN_0c130d20(6,0x2cba9a2c,0x2cba94b4,0x2cd24674,iVar2);
    if (iVar2 == 0) {
      FUN_0c9b2494(uRam20111f58);
    }
    else {
      FUN_0c9b2494(0);
    }
    break;
  case 2:
    iVar2 = FUN_0c57a6ac();
    cVar4 = *(char *)(iVar2 + 1);
    FUN_0c130d20(6,0x2cba9a48,0x2cba94b4,0x2cd24674,cVar4);
    if (cVar4 == '\x01') {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
      param_1 = uVar1;
    }
    *(char *)(iVar2 + 1) = (char)uVar1;
    FUN_0c130d20(6,0x2cba9a6c,0x2cba94b4,0x2cd24674,param_1);
    FUN_0c56872c(iVar2,0xa1);
    return;
  case 3:
    pcVar3 = (char *)FUN_0c57a6ac();
    cVar4 = *pcVar3;
    FUN_0c130d20(6,0x2cba9a90,0x2cba94b4,0x2cd24674,cVar4);
    if (cVar4 == '\x01') {
      cVar4 = '\x02';
    }
    else {
      cVar4 = '\x01';
    }
    *pcVar3 = cVar4;
    FUN_0c130d20(6,0x2cba9ab4,0x2cba94b4,0x2cd24674,cVar4);
    FUN_0c56872c(pcVar3,0xa1);
    return;
  case 4:
    pcVar3 = (char *)FUN_0c5880f4();
    cVar4 = *pcVar3;
    FUN_0c130d20(6,0x2cba9ad8,0x2cba94b4,0x2cd24674,cVar4);
    if (cVar4 == '\x01') {
      cVar4 = '\x02';
    }
    else {
      cVar4 = '\x01';
    }
    *pcVar3 = cVar4;
    FUN_0c130d20(6,0x2cba9af8,0x2cba94b4,0x2cd24674,cVar4);
    FUN_0c568570(pcVar3,4);
    return;
  case 5:
    iVar2 = FUN_0c59e700();
    cVar4 = *(char *)(iVar2 + 5);
    FUN_0c130d20(6,0x2cba9b18,0x2cba94b4,0x2cd24674,cVar4);
    if (cVar4 == '\x01') {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(iVar2 + 5) = uVar5;
    FUN_0c130d20(6,0x2cba9b38,0x2cba94b4,0x2cd24674,uVar5);
    FUN_0c5684ec(iVar2,0x15);
    return;
  case 6:
    pcVar3 = (char *)FUN_0c56d184();
    cVar4 = *pcVar3;
    FUN_0c130d20(6,0x2cba9b5c,0x2cba94b4,0x2cd24674,cVar4);
    if (cVar4 == '\x01') {
      cVar4 = '\x02';
    }
    else {
      cVar4 = '\x01';
    }
    *pcVar3 = cVar4;
    FUN_0c130d20(6,0x2cba9b7c,0x2cba94b4,0x2cd24674,cVar4);
    FUN_0c5685f0(pcVar3,7);
    return;
  case 7:
    iVar2 = FUN_0c9e0bc4();
    if (iVar2 == 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    FUN_0c9e0bf4(uVar1);
    break;
  case 8:
    iVar2 = FUN_0c31ae94(0x2cb87bfc,0);
    if (iVar2 == 0) {
      FUN_0c31ae44(0x2cb87bfc,1);
    }
    else {
      FUN_0c31ae44(0x2cb87bfc,0);
    }
  }
  return;
}


