// FUN_0c73d930 @ 0xc73d930  (thumb)

void FUN_0c73d930(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  
  cVar1 = *param_2;
  piVar3 = (int *)FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_2,param_4);
  if ((((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\x01')) || (iVar6 = piVar3[1], iVar6 == 0))
     || ((iVar4 = *(int *)(iVar6 + 0x1c), iVar4 == 0 ||
         (-1 < (int)((uint)*(ushort *)(iVar4 + 2) << 0x1f))))) {
    return;
  }
  FUN_0c733bd0(iVar4,1,cVar1);
  *(ushort *)(iVar6 + 0x50) = *(ushort *)(iVar6 + 0x50) & 0xffbf;
  if (cVar1 == '\0') {
    *(ushort *)(iVar6 + 0x24) = *(ushort *)(iVar6 + 0x24) | 1;
    FUN_0c73c85c(piVar3);
    return;
  }
  uVar2 = *(ushort *)(iVar6 + 0x24);
  bVar5 = *(char *)(iVar6 + 0x37) + 1;
  *(ushort *)(iVar6 + 0x24) = uVar2 & 0xfffe;
  *(byte *)(iVar6 + 0x37) = bVar5;
  if (bVar5 < 3) {
    if ((*(int *)(*piVar3 + 0x8c) << 0x12 < 0) && ((uVar2 & 0x1400) == 0x1000)) {
      *(ushort *)(iVar6 + 0x24) = uVar2 & 0xefe6;
      FUN_0c73c85c(piVar3);
      return;
    }
    iVar4 = piVar3[1];
    iVar6 = FUN_0c72acd0(iVar4 + 0x1c);
    *(ushort *)(iVar4 + 0x24) = *(ushort *)(iVar4 + 0x24) & 0xf7ff;
    if (iVar6 != 0) {
      (**(code **)(iVar6 + 8))(iVar6,cVar1);
    }
    FUN_0c73c85c(piVar3);
    return;
  }
  FUN_0c73b4ac(piVar3,5,0);
  return;
}


