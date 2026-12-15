// FUN_0c56abd8 @ 0xc56abd8  (thumb)

undefined4 FUN_0c56abd8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  undefined2 uStack_1c;
  
  iVar2 = *param_2;
  if ((*(int *)(param_1 + 0x4c) != 0) && (iVar2 != 0)) {
    iStack_20 = *(int *)(param_1 + 0x4c);
    uStack_1c = FUN_0c5667bc();
    iVar1 = FUN_0c565b4c(&iStack_20);
    iStack_20 = iVar2;
    uStack_1c = FUN_0c5667bc();
    iVar2 = FUN_0c565b4c(&iStack_20);
    if (iVar1 != iVar2) {
      *(undefined1 *)(param_1 + 0x53) = 1;
      FUN_0c56a46c(param_1);
      *(undefined1 *)(param_1 + 0x50) = 1;
      *(undefined1 *)(param_1 + 0x53) = 1;
    }
    iVar2 = *param_2;
  }
  *(int *)(param_1 + 0x4c) = iVar2;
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
  iVar1 = *(int *)(param_1 + 0x9c);
  iVar2 = param_2[7];
  *(undefined2 *)(iVar1 + 0x16) = *(undefined2 *)((int)param_2 + 0x1a);
  *(char *)(iVar1 + 0x18) = (char)iVar2;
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
  FUN_0c56a938(param_1);
  return 1;
}


