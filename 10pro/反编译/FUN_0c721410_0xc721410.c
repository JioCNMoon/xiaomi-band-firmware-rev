// FUN_0c721410 @ 0xc721410  (thumb)

void FUN_0c721410(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x78) + 0xe);
  uVar2 = FUN_0c714708(0x2cc274c4);
  if (2 < uVar2) {
    FUN_0c6427d0(0x2cc277f8,uVar1,*(undefined4 *)(param_1 + 100),pcRam20139664);
  }
  if (pcRam20139664 == (code *)0x0) {
    uVar2 = FUN_0c714708(0x2cc274c4);
    if (1 < uVar2) {
      uVar3 = 0x2cc278a0;
      goto code_r0x0c6427d0;
    }
  }
  else {
    (*pcRam20139664)(uVar1);
    uVar2 = FUN_0c714708(0x2cc274c4);
    if (2 < uVar2) {
      uVar3 = 0x2cc27868;
code_r0x0c6427d0:
      FUN_0c130cf8(6,uVar3);
      return;
    }
  }
  return;
}


