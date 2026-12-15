// FUN_0c593510 @ 0xc593510  (thumb)

undefined1 FUN_0c593510(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_21 [5];
  
  iVar4 = *(int *)(*param_1 + -0x5c);
  iVar3 = (int)param_1 + iVar4;
  *(int *)(iVar3 + 0x679) = *(int *)(iVar3 + 0x679) + *(int *)(param_2 + 0x14);
  *(int *)(iVar3 + 0x685) = *(int *)(iVar3 + 0x685) + *(int *)(param_2 + 0x18);
  *(short *)(iVar3 + 0x689) = *(short *)(iVar3 + 0x689) + *(short *)(param_2 + 0x36);
  *(ushort *)(iVar3 + 0x6b8) = (ushort)*(byte *)(param_2 + 0x24) + *(short *)(iVar3 + 0x6b8);
  *(char *)(iVar3 + 0x696) = *(char *)(iVar3 + 0x696) + *(char *)(param_2 + 0x50);
  if (*(short *)(param_2 + 0x2a) != 0) {
    *(short *)(iVar3 + 0x68d) = *(short *)(param_2 + 0x2a);
  }
  if (*(char *)(param_2 + 0xb9) != '\0') {
    *(char *)(iVar3 + 0x68c) = *(char *)(param_2 + 0xb9);
  }
  cVar1 = *(char *)(iVar3 + 0x6b0);
  *(undefined1 *)(iVar3 + 0x6b0) = 3;
  if (cVar1 == '\x01') {
    iVar5 = iVar3 + 0x17c;
    auStack_21[0] =
         *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x17c) + -0xc) + iVar5 + 0x18c) + 7);
    FUN_0c556cc4(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x2c,auStack_21);
    iVar2 = *(int *)(*(int *)(iVar3 + 0x17c) + -0xc) + iVar5;
    FUN_0c556cc4(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x2c,
                 *(int *)(iVar2 + 200) + 1,*(ushort *)(iVar2 + 0x9e) - 1);
    FUN_0c586c80(iVar5,param_2);
    return *(undefined1 *)(iVar3 + 0x6ba);
  }
  if (cVar1 == '\x02') {
    iVar5 = iVar3 + 800;
    auStack_21[0] =
         *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar3 + 800) + -0xc) + iVar5 + 0x18c) + 7);
    FUN_0c556cc4(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x2c,auStack_21,1);
    iVar2 = *(int *)(*(int *)(iVar3 + 800) + -0xc) + iVar5;
    FUN_0c556cc4(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x2c,
                 *(int *)(iVar2 + 200) + 1,*(ushort *)(iVar2 + 0x9e) - 1);
    FUN_0c58724c(iVar5,param_2);
    return *(undefined1 *)(iVar3 + 0x6ba);
  }
  if (cVar1 == '\0') {
    iVar2 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3;
    auStack_21[0] = *(undefined1 *)(*(int *)(iVar2 + 0x18c) + 7);
    FUN_0c556cc4(iVar2 + 0x2c,auStack_21,1);
    iVar4 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3;
    FUN_0c556cc4(iVar4 + 0x2c,*(int *)(iVar4 + 200) + 1,*(ushort *)(iVar4 + 0x9e) - 1);
    FUN_0c590c58(iVar3,param_2);
    return *(undefined1 *)(iVar3 + 0x6ba);
  }
  return *(undefined1 *)(iVar3 + 0x6ba);
}


