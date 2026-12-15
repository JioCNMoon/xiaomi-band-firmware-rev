// FUN_0c9360b0 @ 0xc9360b0  (thumb)

void FUN_0c9360b0(void)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  char acStack_19 [5];
  
  cVar1 = cRam2011b3c0;
  iVar2 = iRam2011b388;
  if ((iRam2011b388 != 0) && (0 < *(int *)(iRam2011b388 + 0x94))) {
    if ((cRam2011b3c8 == '\0') || (iRam2011b3d8 != iRam2011b3dc)) {
      FUN_0ca6c144(1,0x2011b3a8,0xc9360b1,0,0x5dc);
      return;
    }
    if (cRam2011b3c0 == '\0') {
      (**(code **)(*(int *)(*(int *)(iRam2011b388 + 0x10) + 8) + 8))
                (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4));
      cRam2011b3c0 = '\x01';
      pcVar3 = *(code **)(*(int *)(*(int *)(iVar2 + 0x10) + 8) + 0x24);
      if (pcVar3 != (code *)0x0) {
        acStack_19[0] = cVar1;
        iVar2 = (*pcVar3)(*(undefined4 *)(*(int *)(iVar2 + 0x10) + 4),acStack_19);
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cce1dbc);
        }
        else if (acStack_19[0] == '\0') {
          return;
        }
        FUN_0ca6c144(1,0x2011b390,&UNK_0c9366cd,0,0,0);
      }
    }
  }
  return;
}


