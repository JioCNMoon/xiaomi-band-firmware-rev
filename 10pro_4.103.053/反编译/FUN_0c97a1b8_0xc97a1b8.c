// FUN_0c97a1b8 @ 0xc97a1b8  (thumb)

undefined4 FUN_0c97a1b8(int param_1,int param_2,int param_3)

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
  FUN_0c979e30(param_1,0x34,acStack_20);
  uVar2 = FUN_0c979e30(param_1,0x42,acStack_1c);
  if (*(int *)(**(int **)(param_1 + 0x2c) + 0x18) < param_2) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceec3c,param_2);
    return 0xffffffff;
  }
  *(char *)(param_1 + 0xd4) = (char)param_2;
  iVar4 = *(int *)(**(int **)(param_1 + 0x2c) + 4);
  uVar3 = *(undefined4 *)(iVar4 + param_2 * 8 + 4);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar4 + param_2 * 8);
  *(undefined4 *)(param_1 + 0x1a4) = uVar3;
  if ((acStack_20[0] == *(char *)(param_1 + 0x1a2)) && (acStack_1c[0] == *(char *)(param_1 + 0x1a1))
     ) {
    if (param_3 == 0) {
      return uVar2;
    }
LAB_0c97a27a:
    FUN_0c97a014(param_1,0x40,*(undefined1 *)(param_1 + 0x1a3));
    FUN_0c97a014(param_1,0x34,*(undefined1 *)(param_1 + 0x1a2));
    FUN_0c97a014(param_1,0x41,*(undefined1 *)(param_1 + 0x1a4));
  }
  else {
    if (param_3 == 1) goto LAB_0c97a27a;
    if (cVar1 == '\x01') {
      FUN_0c97a014(param_1,0x40,*(undefined1 *)(param_1 + 0x1a3));
      FUN_0c97a014(param_1,0x34,*(undefined1 *)(param_1 + 0x1a2));
      FUN_0c97a014(param_1,0x41,*(undefined1 *)(param_1 + 0x1a4));
      goto LAB_0c97a22e;
    }
    if (cVar1 != '\0') goto LAB_0c97a22e;
  }
  FUN_0c97a014(param_1,0xe2,*(undefined1 *)(param_1 + 0x1a5));
LAB_0c97a22e:
  uVar2 = FUN_0c97a014(param_1,0x42,*(undefined1 *)(param_1 + 0x1a1));
  return uVar2;
}


