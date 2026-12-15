// FUN_0cabc3bc @ 0xcabc3bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0cabc3bc(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x78) + 0xe);
  uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
  puVar2 = _FUN_0cabc420;
  if (uVar3 < 3) {
    pcVar5 = (code *)*_FUN_0cabc420;
  }
  else {
    FUN_0c1e805c(0x2cd0c814,uVar1,*(undefined4 *)(param_1 + 100),*_FUN_0cabc420);
    pcVar5 = (code *)*puVar2;
  }
  if (pcVar5 == (code *)0x0) {
    uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
    if (1 < uVar3) {
      uVar4 = 0x2cd0c8bc;
      goto code_r0x0c1e805c;
    }
  }
  else {
    (*pcVar5)(uVar1);
    uVar3 = FUN_0caaf2b4(0x2cd0c4e0);
    if (2 < uVar3) {
      uVar4 = 0x2cd0c884;
code_r0x0c1e805c:
      FUN_0ca4ef74(6,uVar4);
      return;
    }
  }
  return;
}


