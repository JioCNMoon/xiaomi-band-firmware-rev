// FUN_0c59382c @ 0xc59382c  (thumb)

undefined1 FUN_0c59382c(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_19 [5];
  
  *(int *)((int)param_1 + 0x4fd) = *(int *)((int)param_1 + 0x4fd) + *(int *)(param_2 + 0x14);
  *(int *)((int)param_1 + 0x509) = *(int *)((int)param_1 + 0x509) + *(int *)(param_2 + 0x18);
  piVar3 = param_1 + -0x5f;
  *(short *)((int)param_1 + 0x50d) = *(short *)((int)param_1 + 0x50d) + *(short *)(param_2 + 0x36);
  *(ushort *)(param_1 + 0x14f) = (ushort)*(byte *)(param_2 + 0x24) + (short)param_1[0x14f];
  *(char *)((int)param_1 + 0x51a) = *(char *)((int)param_1 + 0x51a) + *(char *)(param_2 + 0x50);
  if (*(short *)(param_2 + 0x2a) != 0) {
    *(short *)((int)param_1 + 0x511) = *(short *)(param_2 + 0x2a);
  }
  if (*(char *)(param_2 + 0xb9) != '\0') {
    *(char *)(param_1 + 0x144) = *(char *)(param_2 + 0xb9);
  }
  cVar1 = (char)param_1[0x14d];
  *(undefined1 *)(param_1 + 0x14d) = 3;
  if (cVar1 == '\x01') {
    auStack_19[0] = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,auStack_19);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,
                 *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,
                 *(ushort *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x9e) - 1);
    FUN_0c586c80(param_1,param_2);
    return *(undefined1 *)((int)param_1 + 0x53e);
  }
  if (cVar1 == '\x02') {
    piVar4 = param_1 + 0x69;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(param_1[0x69] + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,auStack_19,1);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,
                 *(int *)((int)piVar4 + *(int *)(param_1[0x69] + -0xc) + 200) + 1,
                 *(ushort *)((int)piVar4 + *(int *)(param_1[0x69] + -0xc) + 0x9e) - 1);
    FUN_0c58724c(piVar4,param_2);
    return *(undefined1 *)((int)param_1 + 0x53e);
  }
  if (cVar1 == '\0') {
    auStack_19[0] = *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x18c) + 7);
    FUN_0c556cc4((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x2c,auStack_19,1);
    iVar2 = *(int *)(*piVar3 + -0xc);
    FUN_0c556cc4((int)piVar3 + iVar2 + 0x2c,*(int *)((int)piVar3 + iVar2 + 200) + 1,
                 *(ushort *)((int)piVar3 + iVar2 + 0x9e) - 1);
    FUN_0c590c58(piVar3,param_2);
    return *(undefined1 *)((int)param_1 + 0x53e);
  }
  return *(undefined1 *)((int)param_1 + 0x53e);
}


