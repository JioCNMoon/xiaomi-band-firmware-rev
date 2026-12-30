// FUN_0c5faaec @ 0xc5faaec  (thumb)

void FUN_0c5faaec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [52];
  undefined1 *puVar6;
  
  iVar1 = aKz(param_1,0x2cb87218);
  if (iVar1 != 0) {
    func_0x0c4c8980(auStack_54,0,0x31);
    FUN_0c130d20(3,0x2cc01a10,0x2cc018a8,0x2cd453d4,param_1);
    while (iVar2 = FUN_0c12afd0(auStack_64,1,0x10,iVar1), iVar2 != 0) {
      puVar4 = auStack_54;
      puVar6 = auStack_64;
      do {
        puVar5 = puVar6 + 1;
        FUN_0c12a8bc(puVar4,0x31,0x2cc01a3c,*puVar6);
        puVar4 = puVar4 + 3;
        puVar6 = puVar5;
      } while (puVar5 != auStack_64 + iVar2);
      func_0x0c4c8980(auStack_54,0,0x31);
    }
    FUN_0c130d20(3,0x2cc01a44,0x2cc018a8,0x2cd453d4,param_1);
    FUN_0c12aea0(iVar1);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc019f0,0x2cc018a8,0x2cd453d4,*puVar3);
  return;
}


