// FUN_0c5936b0 @ 0xc5936b0  (thumb)

undefined1 FUN_0c5936b0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_19 [5];
  
  *(int *)((int)param_1 + 0x359) = *(int *)((int)param_1 + 0x359) + *(int *)(param_2 + 0x14);
  *(int *)((int)param_1 + 0x365) = *(int *)((int)param_1 + 0x365) + *(int *)(param_2 + 0x18);
  piVar3 = param_1 + -200;
  *(short *)((int)param_1 + 0x369) = *(short *)((int)param_1 + 0x369) + *(short *)(param_2 + 0x36);
  *(ushort *)(param_1 + 0xe6) = (ushort)*(byte *)(param_2 + 0x24) + (short)param_1[0xe6];
  *(char *)((int)param_1 + 0x376) = *(char *)((int)param_1 + 0x376) + *(char *)(param_2 + 0x50);
  if (*(short *)(param_2 + 0x2a) != 0) {
    *(short *)((int)param_1 + 0x36d) = *(short *)(param_2 + 0x2a);
  }
  if (*(char *)(param_2 + 0xb9) != '\0') {
    *(char *)(param_1 + 0xdb) = *(char *)(param_2 + 0xb9);
  }
  cVar1 = (char)param_1[0xe4];
  *(undefined1 *)(param_1 + 0xe4) = 3;
  if (cVar1 == '\x01') {
    piVar4 = param_1 + -0x69;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(param_1[-0x69] + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,auStack_19);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,
                 *(int *)((int)piVar4 + *(int *)(param_1[-0x69] + -0xc) + 200) + 1,
                 *(ushort *)((int)piVar4 + *(int *)(param_1[-0x69] + -0xc) + 0x9e) - 1);
    FUN_0c586c80(piVar4,param_2);
    return *(undefined1 *)((int)param_1 + 0x39a);
  }
  if (cVar1 == '\x02') {
    auStack_19[0] = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,auStack_19,1);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,
                 *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,
                 *(ushort *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) - 1);
    FUN_0c58724c(param_1,param_2);
    return *(undefined1 *)((int)param_1 + 0x39a);
  }
  if (cVar1 == '\0') {
    auStack_19[0] = *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,auStack_19,1);
    iVar2 = *(int *)(*piVar3 + -0xc);
    FUN_0c556cc4((int)piVar3 + iVar2 + 0x2c,*(int *)((int)piVar3 + iVar2 + 200) + 1,
                 *(ushort *)((int)piVar3 + iVar2 + 0x9e) - 1);
    FUN_0c590c58(piVar3,param_2);
    return *(undefined1 *)((int)param_1 + 0x39a);
  }
  return *(undefined1 *)((int)param_1 + 0x39a);
}


