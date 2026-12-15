// _copy_args_6 @ 0xc59c090  (thumb)

void _copy_args_6(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_e8 [8];
  undefined1 uStack_e0;
  undefined4 uStack_1c;
  
  if (*(char *)(param_2 + 8) != '\x03') {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  if (*(char *)(param_2 + 9) == '\0') {
    iVar2 = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    if (*(char *)(param_2 + 9) == '\x01') {
      *(undefined1 *)(param_1 + 0x24) = 0;
      uVar1 = uRam200d7784;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_0c561a7c(uVar1,&UNK_0c59c1f1);
    }
    iVar2 = (int)*(char *)(param_1 + 0x24);
  }
  iVar2 = FUN_0c54c618(0x2cc364c4,iVar2);
  uVar1 = FUN_0c54c84c(0x2cc364e0,*(undefined4 *)(param_2 + 0x14));
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc364fc,0x2cc364a0,iVar2,uVar1,*(undefined1 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x1c));
  func_0x0c596e18(auStack_e8,0,0xcc);
  uStack_e0 = 0x14;
  auStack_e8[0] = 2;
  uStack_1c = 0x10000;
  FUN_0c287554(*(undefined4 *)(param_1 + 0x20),auStack_e8,uRam2cdbc2a0);
  return;
}


