// FUN_0c73d9ec @ 0xc73d9ec  (thumb)

void FUN_0c73d9ec(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  
  iVar2 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\x01')) {
    iVar2 = *(int *)(iVar2 + 4);
    if (param_2[4] == '\0') {
      *param_2 = '%';
      uVar4 = *(ushort *)(iVar2 + 0x24) & 0xfffb;
    }
    else {
      uVar4 = *(ushort *)(iVar2 + 0x24) | 5;
    }
    *(ushort *)(iVar2 + 0x24) = uVar4;
    cVar1 = *param_2;
    iVar2 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2),iVar2,uVar4,param_4);
    if ((((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\x01')) && (*(int *)(iVar2 + 4) != 0)) &&
       (((iVar3 = *(int *)(*(int *)(iVar2 + 4) + 0x1c), iVar3 != 0 &&
         ((int)((uint)*(ushort *)(iVar3 + 2) << 0x1d) < 0)) &&
        (FUN_0c733bd0(iVar3,4,cVar1), cVar1 != '#')))) {
      iVar5 = *(int *)(iVar2 + 4);
      iVar3 = FUN_0c72acd0(iVar5 + 0x1c);
      *(ushort *)(iVar5 + 0x24) = *(ushort *)(iVar5 + 0x24) & 0xf7ff;
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 8))(iVar3,cVar1);
      }
      FUN_0c73c85c(iVar2);
      return;
    }
  }
  return;
}


