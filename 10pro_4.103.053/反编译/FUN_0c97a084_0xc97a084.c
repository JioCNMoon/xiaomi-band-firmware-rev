// FUN_0c97a084 @ 0xc97a084  (thumb)

undefined4 FUN_0c97a084(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_20 [4];
  char acStack_1c [4];
  
  acStack_20[0] = '\0';
  acStack_1c[0] = '\0';
  cVar1 = *(char *)(param_1 + 0x452);
  FUN_0c979e30(param_1,0x3a,acStack_20);
  uVar2 = FUN_0c979e30(param_1,0x61,acStack_1c);
  if (*(int *)(**(int **)(param_1 + 0x2c) + 0x1c) < param_2) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceec3c,param_2);
    return 0xffffffff;
  }
  *(char *)(param_1 + 0xd5) = (char)param_2;
  iVar4 = *(int *)(**(int **)(param_1 + 0x2c) + 8);
  uVar3 = *(undefined4 *)(iVar4 + param_2 * 8 + 4);
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(iVar4 + param_2 * 8);
  *(undefined4 *)(param_1 + 0x1ac) = uVar3;
  if ((acStack_20[0] == *(char *)(param_1 + 0x1aa)) && (acStack_1c[0] == *(char *)(param_1 + 0x1a9))
     ) {
    if (param_3 == 0) {
      return uVar2;
    }
  }
  else if (param_3 != 1) {
    if (cVar1 == '\x01') {
      FUN_0c97a014(param_1,0x3a);
      FUN_0c97a014(param_1,0x58,*(undefined1 *)(param_1 + 0x1ab));
      FUN_0c97a014(param_1,0x59,*(undefined1 *)(param_1 + 0x1ac));
    }
    else if (cVar1 == '\0') {
      FUN_0c97a014(param_1,0x4c,*(undefined1 *)(param_1 + 0x1a9));
    }
    goto LAB_0c97a0fa;
  }
  FUN_0c97a014(param_1,0x3a);
  FUN_0c97a014(param_1,0x58,*(undefined1 *)(param_1 + 0x1ab));
  FUN_0c97a014(param_1,0x59,*(undefined1 *)(param_1 + 0x1ac));
  FUN_0c97a014(param_1,0x4c,*(undefined1 *)(param_1 + 0x1a9));
  FUN_0c97a014(param_1,0x36,*(undefined1 *)(param_1 + 0x1aa));
  FUN_0c97a014(param_1,0x4a,*(undefined1 *)(param_1 + 0x1ab));
  FUN_0c97a014(param_1,0x4b,*(undefined1 *)(param_1 + 0x1ac));
LAB_0c97a0fa:
  FUN_0c97a014(param_1,0x61,*(undefined1 *)(param_1 + 0x1a9));
  uVar2 = FUN_0c97a014(param_1,0x5a,*(undefined1 *)(param_1 + 0x1a9));
  return uVar2;
}


