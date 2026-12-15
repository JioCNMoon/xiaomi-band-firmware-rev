// FUN_0c34f76c @ 0xc34f76c  (thumb)

char FUN_0c34f76c(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined2 uStack_2b0;
  
  if (param_1 == (undefined4 *)0x0) {
    return '\a';
  }
  uStack_2b8 = param_1[2];
  uStack_2b0 = (undefined2)param_2;
  uStack_2b4 = 0;
  cVar1 = FUN_0c34ba98(*param_1,auStack_2f4,0x95);
  if ((cVar1 == '\0') && (cVar1 = cStack_2e8, cStack_2e8 == '\0')) {
    uVar4 = param_1[5];
    for (iVar2 = FUN_0c347f3c(uVar4); cVar1 = cStack_2e8, iVar2 != 0;
        iVar2 = FUN_0c347f5c(uVar4,iVar2)) {
      iVar3 = FUN_0c347f80(iVar2);
      if (**(ushort **)(iVar3 + 4) == param_2) {
        FUN_0c348008(param_1[5],iVar3);
        return cStack_2e8;
      }
    }
  }
  return cVar1;
}


