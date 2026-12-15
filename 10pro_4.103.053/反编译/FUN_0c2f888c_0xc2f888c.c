// FUN_0c2f888c @ 0xc2f888c  (thumb)

undefined4 FUN_0c2f888c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x170);
  iVar5 = *(int *)(param_1 + 0x16c) + *(int *)(param_1 + 0x178);
  *(int *)(param_1 + 0x16c) = iVar5;
  if (iVar4 <= iVar5) {
    *(undefined4 *)(param_1 + 0xc) = 0x83;
    return 1;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x168) + iVar5);
  cVar2 = *(char *)(bVar1 + 0x2cd9d40c);
  iVar3 = (int)cVar2;
  *(byte *)(param_1 + 0x174) = bVar1;
  *(int *)(param_1 + 0x178) = iVar3;
  if (iVar3 < 0) {
    if (iVar4 <= iVar5 + 1) goto LAB_0c2f88d0;
    iVar3 = 2 - (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x168) + iVar5 + 1) *
                (int)(short)cVar2;
    *(int *)(param_1 + 0x178) = iVar3;
  }
  if (iVar5 + iVar3 <= iVar4) {
    return 0;
  }
LAB_0c2f88d0:
  *(undefined4 *)(param_1 + 0xc) = 0x83;
  return 1;
}


