// FUN_0c73f1cc @ 0xc73f1cc  (thumb)

int FUN_0c73f1cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  if (param_2 == 0x8000) goto LAB_0c73f1da;
  iVar2 = FUN_0c7358a4(0);
  if (param_2 == 0x4004) {
    iVar1 = FUN_0c735e34(1);
    bVar3 = *(byte *)(iVar1 + 0x4e) & *(byte *)(iVar2 + 0x148);
    if ((bVar3 & 1) != 0) goto LAB_0c73f23c;
LAB_0c73f276:
    if ((bVar3 & 2) == 0) {
      FUN_0c72a0f0(0x2cc80c28);
      param_1 = FUN_0c73b12c(iVar2,iVar1,bVar3);
      if (param_1 != 0) goto LAB_0c73f1da;
      param_1 = FUN_0c73b29c(iVar2,iVar1,bVar3,3);
      if (bVar3 != 1) goto LAB_0c73f2e2;
    }
    else {
      param_1 = FUN_0c73b12c(iVar2,iVar1,1);
      if (param_1 != 0) goto LAB_0c73f1da;
      param_1 = FUN_0c73b29c(iVar2,iVar1,1,3);
    }
    FUN_0c73b3b4(param_1);
  }
  else {
    iVar1 = FUN_0c736144(param_1,*(undefined1 *)(param_1 + 6));
    bVar3 = *(byte *)(iVar2 + 0x148) & *(byte *)(iVar1 + 0x4e);
    if (((bVar3 & 1) == 0) || ((param_2 & 0x4000) == 0)) goto LAB_0c73f276;
LAB_0c73f23c:
    param_1 = FUN_0c73b12c(iVar2,iVar1,0xc2);
    if (param_1 != 0) goto LAB_0c73f1da;
    param_1 = FUN_0c73b29c(iVar2,iVar1,0xc2,3);
LAB_0c73f2e2:
    *(undefined1 *)(param_1 + 0x29) = 6;
    FUN_0c7380a8(iVar2);
  }
LAB_0c73f1da:
  FUN_0c72b33c(param_1 + 0x20);
  iVar2 = *(byte *)(param_1 + 0x28) + 1;
  *(char *)(param_1 + 0x28) = (char)iVar2;
  if (*(char *)(param_1 + 0x29) == -0x7d) {
    FUN_0c73b1e4(param_1,3,0x83,iVar2,param_4);
    FUN_0c7329c8(param_1,0x2cc80c48);
    return param_1;
  }
  FUN_0c7329c8(param_1,0x2cc80c48);
  return param_1;
}


