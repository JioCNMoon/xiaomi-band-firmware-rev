// FUN_0c696ace @ 0xc696ace  (thumb)

void FUN_0c696ace(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
    if (*(int *)(iVar2 + 0x24) == 0) {
      FUN_0ca4ef40(3,0,0x2cc644a0,0x2cc63b64,0x2cdcecd8);
    }
    else {
      uVar1 = func_0x0c595db0(**(undefined4 **)(iVar2 + 0x78));
      *(undefined1 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x70) = uVar1;
      FUN_0c895248(*(undefined4 *)(iVar2 + 0x24));
      FUN_0c696054(iVar2);
      *(undefined1 *)(iVar2 + 0x3c) = 1;
    }
  }
  return;
}


