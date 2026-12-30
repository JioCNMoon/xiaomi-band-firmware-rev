// FUN_0c3f070c @ 0xc3f070c  (thumb)

undefined4 FUN_0c3f070c(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_170 [16];
  char acStack_160 [336];
  
  iVar1 = FUN_0c3f0400();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  func_0x0c4c8980(acStack_160,0,0x150);
  pcVar3 = *(char **)(param_1 + 4);
  if (*pcVar3 == '\n') {
    FUN_0c70ddb8(auStack_170,*(undefined4 *)(pcVar3 + 0x10),*(undefined4 *)(pcVar3 + 4));
    iVar1 = FUN_0c70eb1c(auStack_170,0x2cd9a76c,acStack_160);
    if (iVar1 != 0) goto LAB_0c3f074a;
  }
  else {
    FUN_0c130d20(4,0x2cb83a34,0x2cb839e4,0x2cc8ef90);
  }
  if (acStack_160[0] != '\r') {
    FUN_0c130d20(3,0x2cb83a60,0x2cb839e4,0x2cbbd290);
    return 0xffffffff;
  }
LAB_0c3f074a:
  piVar2 = (int *)FUN_0c3f0580(acStack_160);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb83a90,0x2cb839e4,0x2cbbd290);
    return 0xffffffff;
  }
  piVar2[4] = *(int *)(param_1 + 0x10);
  (**(code **)(*piVar2 + 0x14))();
  FUN_0c3f0678(piVar2);
  FUN_0c70ec84(0x2cd9a76c,acStack_160);
  return 0;
}


