// FUN_0c47f454 @ 0xc47f454  (thumb)

void FUN_0c47f454(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_48 [8];
  undefined1 uStack_40;
  undefined1 uStack_20;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c4c8310(param_1);
  FUN_0c130d20(6,0x2cba4ca4,0x2cba48a8,0x2cd23400,iVar1);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)FUN_0c47e2b4();
    *(undefined1 *)(puVar2 + 0xe) = 1;
    func_0x0c4c89d0(auStack_48,puVar2,0x38);
    uStack_20 = 1;
    uStack_40 = 1;
    if ((puVar2[0x10] & 0xfffffffb) == 0) {
      FUN_0c130d20(6,0x2cba4cc0,0x2cba48a8,0x2cd23400,puVar2[1],*puVar2,*(undefined1 *)(puVar2 + 10)
                  );
      FUN_0c479c4c(puVar2,auStack_48);
    }
    func_0x0c4c89d0(puVar2,auStack_48,0x38);
  }
  FUN_0c9b6fb4();
  return;
}


