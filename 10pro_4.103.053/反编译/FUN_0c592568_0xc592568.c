// FUN_0c592568 @ 0xc592568  (thumb)

undefined1 FUN_0c592568(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_19 [5];
  
  *(int *)((int)param_1 + 0x679) = *(int *)((int)param_1 + 0x679) + *(int *)(param_2 + 0x14);
  *(int *)((int)param_1 + 0x685) = *(int *)((int)param_1 + 0x685) + *(int *)(param_2 + 0x18);
  *(short *)((int)param_1 + 0x689) = *(short *)((int)param_1 + 0x689) + *(short *)(param_2 + 0x36);
  *(ushort *)(param_1 + 0x1ae) = (ushort)*(byte *)(param_2 + 0x24) + (short)param_1[0x1ae];
  *(char *)((int)param_1 + 0x696) = *(char *)((int)param_1 + 0x696) + *(char *)(param_2 + 0x50);
  if (*(short *)(param_2 + 0x2a) != 0) {
    *(short *)((int)param_1 + 0x68d) = *(short *)(param_2 + 0x2a);
  }
  if (*(char *)(param_2 + 0xb9) != '\0') {
    *(char *)(param_1 + 0x1a3) = *(char *)(param_2 + 0xb9);
  }
  cVar1 = (char)param_1[0x1ac];
  *(undefined1 *)(param_1 + 0x1ac) = 3;
  if (cVar1 == '\x01') {
    piVar3 = param_1 + 0x5f;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[0x5f] + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,auStack_19);
    FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,
                 *(int *)((int)piVar3 + *(int *)(param_1[0x5f] + -0xc) + 200) + 1,
                 *(ushort *)((int)piVar3 + *(int *)(param_1[0x5f] + -0xc) + 0x9e) - 1);
    FUN_0c586c80(piVar3,param_2);
    return *(undefined1 *)((int)param_1 + 0x6ba);
  }
  if (cVar1 == '\x02') {
    piVar3 = param_1 + 200;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[200] + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,auStack_19,1);
    FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,
                 *(int *)((int)piVar3 + *(int *)(param_1[200] + -0xc) + 200) + 1,
                 *(ushort *)((int)piVar3 + *(int *)(param_1[200] + -0xc) + 0x9e) - 1);
    FUN_0c58724c(piVar3,param_2);
    return *(undefined1 *)((int)param_1 + 0x6ba);
  }
  if (cVar1 == '\0') {
    auStack_19[0] = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,auStack_19,1);
    iVar2 = *(int *)(*param_1 + -0xc);
    FUN_0c556cc4((int)param_1 + iVar2 + 0x2c,*(int *)((int)param_1 + iVar2 + 200) + 1,
                 *(ushort *)((int)param_1 + iVar2 + 0x9e) - 1);
    FUN_0c590c58(param_1,param_2);
    return *(undefined1 *)((int)param_1 + 0x6ba);
  }
  return *(undefined1 *)((int)param_1 + 0x6ba);
}


