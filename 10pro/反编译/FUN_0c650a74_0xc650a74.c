// FUN_0c650a74 @ 0xc650a74  (thumb)

undefined4 FUN_0c650a74(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte bStack_1f9;
  undefined1 auStack_1f8 [12];
  undefined2 auStack_1ec [234];
  
  func_0x0c4c8980(auStack_1f8,0,0x1e0);
  bStack_1f9 = 10;
  FUN_0c71e56c(auStack_1f8,&bStack_1f9);
  iVar1 = iRam200dfb04;
  if (bStack_1f9 != 0) {
    iVar3 = 0;
    puVar4 = auStack_1f8;
    do {
      iVar1 = FUN_0c2e8f5c(puVar4,param_1);
      puVar4 = puVar4 + 0x30;
      if (iVar1 == 0) {
        uVar2 = auStack_1ec[iVar3 * 0x18];
        goto LAB_0c650acc;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iRam200dfb04;
    } while (iVar3 < (int)(uint)bStack_1f9);
  }
  while( true ) {
    if (iVar1 == 0x200dfb00) {
      return 0;
    }
    iVar3 = FUN_0c2e8f5c(iVar1 + 8,param_1);
    if (iVar3 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar2 = *(undefined2 *)(iVar1 + 0x38);
LAB_0c650acc:
  *param_2 = uVar2;
  return 1;
}


