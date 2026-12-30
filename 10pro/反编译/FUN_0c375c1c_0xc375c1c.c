// FUN_0c375c1c @ 0xc375c1c  (thumb)

undefined4 FUN_0c375c1c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  undefined2 uStack_24;
  
  *(int *)(param_1 + 0x4c) = *param_2;
  **(int **)(param_1 + 0x9c) = param_2[1];
  *(short *)(*(int *)(param_1 + 0x9c) + 4) = (short)param_2[2];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 6) = *(undefined1 *)((int)param_2 + 10);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 7) = *(undefined1 *)((int)param_2 + 0xb);
  *(char *)(*(int *)(param_1 + 0x9c) + 8) = (char)param_2[5];
  *(int *)(*(int *)(param_1 + 0x9c) + 9) = param_2[3];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0xd) = *(undefined1 *)((int)param_2 + 0x15);
  *(int *)(*(int *)(param_1 + 0x9c) + 0xe) = param_2[4];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x12) = *(undefined1 *)((int)param_2 + 0x16);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x13) = *(undefined1 *)((int)param_2 + 0x17);
  *(char *)(*(int *)(param_1 + 0x9c) + 0x14) = (char)param_2[6];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x15) = *(undefined1 *)((int)param_2 + 0x19);
  iVar3 = param_2[7];
  iVar2 = *(int *)(param_1 + 0x9c);
  *(undefined2 *)(iVar2 + 0x16) = *(undefined2 *)((int)param_2 + 0x1a);
  *(char *)(iVar2 + 0x18) = (char)iVar3;
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x19) = *(undefined2 *)((int)param_2 + 0x1e);
  *(short *)(*(int *)(param_1 + 0x9c) + 0x1b) = (short)param_2[8];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x1d) = *(undefined1 *)((int)param_2 + 0x22);
  *(char *)(*(int *)(param_1 + 0x9c) + 0x1e) = (char)param_2[0xb];
  *(int *)(*(int *)(param_1 + 0x9c) + 0x1f) = param_2[9];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x23) = *(undefined1 *)((int)param_2 + 0x2d);
  *(int *)(*(int *)(param_1 + 0x9c) + 0x24) = param_2[10];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x28) = *(undefined1 *)((int)param_2 + 0x23);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x29) = *(undefined2 *)((int)param_2 + 0x2e);
  *(short *)(*(int *)(param_1 + 0x9c) + 0x2b) = (short)param_2[0xc];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x2d) = *(undefined1 *)((int)param_2 + 0x32);
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x2e) = *(undefined1 *)((int)param_2 + 0x33);
  *(char *)(*(int *)(param_1 + 0x9c) + 0x2f) = (char)param_2[0xd];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x30) = *(undefined1 *)((int)param_2 + 0x35);
  *(undefined2 *)(*(int *)(param_1 + 0x9c) + 0x31) = *(undefined2 *)((int)param_2 + 0x36);
  *(char *)(*(int *)(param_1 + 0x9c) + 0x33) = (char)param_2[0xe];
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x34) = *(undefined1 *)((int)param_2 + 0x39);
  *(undefined1 *)(param_1 + 0x52) = 1;
  iVar3 = *(int *)(param_1 + 0x9c);
  FUN_0c130d20(6,0x2cb72bfc,0x2cb725ac,*(undefined1 *)(iVar3 + 0x2e),*(undefined1 *)(iVar3 + 0x2f),
               *(undefined1 *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x31),
               *(undefined1 *)(iVar3 + 0x33),*(undefined1 *)(iVar3 + 0x34));
  FUN_0c37597c(param_1);
  iStack_28 = *(int *)(param_1 + 0x4c);
  if ((iStack_28 != 0) && (iVar3 = *param_2 + 0x3c, iVar3 != 0)) {
    uStack_24 = FUN_0c3707b0();
    iVar2 = FUN_0c370370(&iStack_28);
    iStack_28 = iVar3;
    uStack_24 = FUN_0c3707b0();
    iVar1 = FUN_0c370370(&iStack_28);
    if (iVar2 != iVar1) {
      FUN_0c130d20(6,0x2cb72b54,0x2cb725ac,*(undefined4 *)(param_1 + 0x4c),iVar3);
      *(undefined1 *)(param_1 + 0x53) = 1;
      FUN_0c37545c(param_1);
      *(undefined1 *)(param_1 + 0x50) = 1;
      *(undefined1 *)(param_1 + 0x53) = 1;
      return 1;
    }
  }
  return 1;
}


