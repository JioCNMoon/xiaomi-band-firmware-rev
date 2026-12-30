// FUN_0c47f750 @ 0xc47f750  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47f750(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined4 uStack_44;
  
  puVar1 = (undefined4 *)func_0x0c4c8310();
  iVar2 = FUN_0c9a7a18(*puVar1);
  iVar3 = FUN_0c9a7a18(puVar1[1]);
  if ((iVar2 == 0) || (iVar3 == 0)) {
    FUN_0c130d20(4,0x2cba4da4,0x2cba48a8,0x2cd23448);
    return;
  }
  iVar4 = FUN_0c12bcd8(iVar2);
  uVar5 = FUN_0c12bcd8(iVar3);
  iVar2 = iVar4;
  uVar6 = uVar5;
  FUN_0c130d20(4,0x2cba4de0,0x2cba48a8,0x2cd23448,iVar4,uVar5);
  if (*(char *)(puVar1 + 9) == '\x01') {
    iVar3 = FUN_0c9a7a18(puVar1[3]);
    if (iVar3 == 0) {
      FUN_0c130d20(4,0x2cba4e04,0x2cba48a8,0x2cd23448,iVar2,uVar6);
      return;
    }
    uVar8 = puVar1[7];
    uVar6 = func_0x0c4c85b0(uVar8);
    iVar2 = FUN_0c130c48(iVar3,uVar8,uVar6);
    if (iVar2 == 0) {
      if (iVar4 == 0xc) {
        iVar4 = 0;
      }
    }
    else if (iVar4 != 0xc) {
      iVar4 = iVar4 + 0xc;
    }
  }
  puVar7 = (undefined4 *)puVar1[6];
  uStack_58 = uVar5;
  iStack_54 = iVar4;
  if (puVar7[0x10] != 4) {
    FUN_0c130d20(6,0x2cba4e8c,0x2cba48a8,0x2cd23448,puVar7[1],*puVar7,iVar4,uVar5);
    *(undefined4 *)(puVar1[6] + 0x40) = 1;
    func_0x0c4c9520(&uStack_58,0,0x38);
    *(undefined1 *)(puVar1[6] + 0x44) = 1;
    uStack_44 = 0;
    func_0x0c4c89d0(puVar1[6],&uStack_58,0x38);
    func_0x0c4c8980(auStack_84,0,0x2c);
    uStack_78 = puVar1[6];
    uStack_80 = _FUN_0c47f8d0;
    (*pcRam200eb6e4)(auStack_84);
    FUN_0c130d20(6,0x2cba4eb8,0x2cba48a8,0x2cd23448);
    return;
  }
  FUN_0c130d20(6,0x2cba4e44,0x2cba48a8,0x2cd23448,puVar7[1],*puVar7,iVar4,uVar5);
  func_0x0c4c89d0(&uStack_58,puVar1[6],0x38);
  uStack_50 = 1;
  uVar6 = FUN_0c479c4c(puVar1[6],&uStack_58);
  func_0x0c4c89d0(puVar1[6],uVar6,0x38);
  FUN_0c9b6fb4();
  FUN_0c130d20(6,0x2cba4e70,0x2cba48a8,0x2cd23448);
  return;
}


