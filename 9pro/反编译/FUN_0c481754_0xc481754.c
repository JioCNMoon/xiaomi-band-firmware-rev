// FUN_0c481754 @ 0xc481754  (thumb)

void FUN_0c481754(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0x2c6406eb;
  if (param_1 != 0) {
    iVar4 = param_1;
  }
  FUN_0c1d97ec(4,0x2c79dcd1,0xd1,0x2c79ed96,0x2c79dcf4,iVar4);
  iVar1 = clearExcept(iVar4,0x41);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c1d97ec(3,0x2c79dcd1,0xd5,0x2c79ed96,0x2c6eb097,iVar4,*puVar2);
  }
  else {
    FUN_0c1d97ec(4,0x2c79dcd1,0xd9,0x2c79ed96,0x2c79dd08,iVar4);
    piVar3 = (int *)FUN_0c071170(0x50);
    if (piVar3 == (int *)0x0) {
      FUN_0c1d97ec(3,0x2c79dcd1,0xa1,0x2c79ed73,0x2c6eb07a,iVar4);
    }
    else {
      FUN_0c066740(piVar3,0x50);
      *(undefined1 *)((int)piVar3 + 0x29) = 0;
      *piVar3 = iVar1;
      FUN_0c066740(piVar3 + 0xb,0x20);
      piVar3[0x11] = 0x32030a0a;
      piVar3[0x12] = 0x640190;
      *(undefined2 *)(piVar3 + 0xb) = 1;
      piVar3[0xe] = (int)piVar3;
      piVar3[0xc] = (int)&UNK_0c25f7e1;
      iVar4 = FUN_0c1da2d4(piVar3 + 0xb);
      if (iVar4 != 0) {
        return;
      }
    }
    FUN_0c2fdba4(iVar1);
  }
  return;
}


