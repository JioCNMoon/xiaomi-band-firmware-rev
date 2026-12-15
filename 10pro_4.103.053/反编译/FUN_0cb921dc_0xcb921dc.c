// FUN_0cb921dc @ 0xcb921dc  (thumb)

void FUN_0cb921dc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = param_1[4];
  uVar5 = *param_1;
  FUN_0cb5f1e4(0x2cd74a5c,0x2ce9d620,param_1,*(undefined2 *)(param_1 + 1));
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  if (uVar3 == 4) {
    iVar2 = FUN_0cbb5f3c(0x18);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    FUN_0cbb5e68();
  }
  else if (uVar3 < 5) {
    if (1 < uVar3 - 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x1c) != 0) {
      puVar1 = (undefined4 *)FUN_0cbb5f3c(4);
      *puVar1 = *(undefined4 *)(iVar4 + 0x1c);
      FUN_0cbb5e94();
    }
  }
  else {
    if (uVar3 != 5) {
      return;
    }
    FUN_0cb8ada0(uVar5);
  }
  *(undefined2 *)(param_1 + 1) = 3;
  if (pcRam2014f8a4 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb9221c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2014f8a4)(uVar5,*(undefined2 *)(iVar4 + 0x10));
  return;
}


