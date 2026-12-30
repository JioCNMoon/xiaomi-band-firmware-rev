// aes_decrypt @ 0xc248290  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aes_decrypt(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char in_stack_00000010;
  undefined *in_stack_00000018;
  undefined *in_stack_0000002c;
  
  pcVar1 = _FUN_0c248324;
  if (*(int *)(param_1 + 0xc) == 0) {
    cVar4 = '\0';
    if (*_FUN_0c248324 == '\0') {
      FUN_0c2ea340(&stack0x00000010,5);
      if (in_stack_00000010 == '\0') {
        if (iRam200cc518 != 0) {
          FUN_0c1c2784();
          iRam200cc518 = FUN_0c3be6a0(uRam200cc8ec);
        }
        FUN_0c1bba44(*puRam200cc880,1);
        FUN_0c1bba44(uRam200cc51c,1);
        uVar2 = FUN_0c1f1d6c(iRam200cc518,0x200a5d20);
        func_0x0c4349c0(&stack0x0000001c,0,0x24);
        in_stack_00000018 = &UNK_0c2c9331;
        in_stack_0000002c = &UNK_0c2c936d;
        uVar3 = FUN_0c0645e0(0x2c6ac316);
        wrist_wear_status_init(uVar2,5,0,uVar3);
        return;
      }
      cVar4 = '\x01';
    }
    *pcVar1 = cVar4;
    FUN_0c417d44(0x2c6a2f79);
  }
  return;
}


