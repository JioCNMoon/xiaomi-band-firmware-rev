// FUN_0c2f0a58 @ 0xc2f0a58  (thumb)

char FUN_0c2f0a58(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined2 uStack_298;
  
  if (param_1 == (undefined4 *)0x0) {
    return '\a';
  }
  uStack_2a0 = param_1[2];
  uStack_298 = (undefined2)param_2;
  uStack_29c = 0;
  cVar1 = FUN_0c2ec47c(*param_1,auStack_2dc,0x8c);
  if ((cVar1 == '\0') && (cVar1 = cStack_2d0, cStack_2d0 == '\0')) {
    uVar4 = param_1[4];
    for (iVar2 = FUN_0c2e920c(uVar4); cVar1 = cStack_2d0, iVar2 != 0;
        iVar2 = FUN_0c2e922c(uVar4,iVar2)) {
      iVar3 = FUN_0c2e9250(iVar2);
      if (**(ushort **)(iVar3 + 4) == param_2) {
        getnameinfo(param_1[4],iVar3);
        return cStack_2d0;
      }
    }
  }
  return cVar1;
}


