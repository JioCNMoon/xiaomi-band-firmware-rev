// FUN_0c5d9d1c @ 0xc5d9d1c  (thumb)

void FUN_0c5d9d1c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined1 auStack_70 [40];
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [44];
  
  uVar1 = FUN_0c9a0594();
  FUN_0c9a141c(uVar1,1);
  FUN_0c9a13dc(uVar1,0);
  func_0x0c4c8980(auStack_70,0,0x28);
  puStack_78 = &UNK_0c6999f5;
  puStack_74 = &UNK_0c6996b1;
  if (cRam20122ddf != '\0') {
    FUN_0c9a05b0(uVar1,&puStack_78);
  }
  func_0x0c4c8980(auStack_40,0,0x28);
  puStack_48 = &UNK_0c69982d;
  puStack_44 = &UNK_0c6996bd;
  iVar2 = FUN_0c5d9720();
  if (((iVar2 != 0) ||
      ((((iRam20122cdc == 0x61636f6c && (iRam20122ce0 == 0x65645f6c)) &&
        (iRam20122ce4 == 0x65636976)) && (iRam20122ce8 == 0x64695f)))) ||
     ((iVar2 = FUN_0c5d6c14(), iVar2 != 0 || (iVar2 = FUN_0c5d6c14(), iVar2 != 0)))) {
    FUN_0c9a05b0(uVar1,&puStack_48);
  }
  FUN_0c9a0878(uVar1);
  iVar2 = FUN_0c5d6ba8(uVar1);
  iVar3 = FUN_0c9a38a0(uVar1);
  if (iVar2 != 0) {
    iVar4 = FUN_0c998a94(iVar2);
    if (iVar4 == iVar3 + -1) {
      func_0x0c4c8960(iVar2,1);
    }
    else {
      func_0x0c4c91b0();
    }
  }
  func_0x0c4c83f0(uVar1,&UNK_0c699bc5,0xc,uVar1);
  FUN_0c9a3894(uVar1,1);
  return;
}


