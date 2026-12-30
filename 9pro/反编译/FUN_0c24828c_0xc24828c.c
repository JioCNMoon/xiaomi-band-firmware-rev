// FUN_0c24828c @ 0xc24828c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24828c(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char acStack_40 [8];
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  pcVar1 = _FUN_0c248324;
  if (*(int *)(param_1 + 0xc) == 0) {
    cVar4 = '\0';
    if (*_FUN_0c248324 == '\0') {
      FUN_0c2ea340(acStack_40,5);
      if (acStack_40[0] == '\0') {
        if (iRam200cc518 != 0) {
          FUN_0c1c2784();
          iRam200cc518 = FUN_0c3be6a0(uRam200cc8ec);
        }
        FUN_0c1bba44(*puRam200cc880,1);
        FUN_0c1bba44(uRam200cc51c,1);
        uVar2 = FUN_0c1f1d6c(iRam200cc518,0x200a5d20);
        func_0x0c4349c0(auStack_34,0,0x24);
        puStack_38 = &UNK_0c2c9331;
        puStack_24 = &UNK_0c2c936d;
        uVar3 = FUN_0c0645e0(0x2c6ac316);
        wrist_wear_status_init(uVar2,5,0,uVar3,0,&puStack_38,2);
        return;
      }
      cVar4 = '\x01';
    }
    *pcVar1 = cVar4;
    FUN_0c417d44(0x2c6a2f79);
  }
  return;
}


