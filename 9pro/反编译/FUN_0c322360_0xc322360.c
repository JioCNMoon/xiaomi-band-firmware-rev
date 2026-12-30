// FUN_0c322360 @ 0xc322360  (thumb)

void FUN_0c322360(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 auStack_24 [2];
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if ((pcRam200d51d4 != (code *)0x0) && (*param_3 == '\0')) {
    cVar2 = param_3[4];
    iVar3 = iRam200d5150;
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    for (; iVar1 = iRam200d5160, iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
      if (*(short *)(iVar3 + 0x10c) == *(short *)(param_3 + 2)) {
        (*pcRam200d51d4)(iVar3,1,cVar2);
        if (cRam200d52d8 != '\0') {
          auStack_24[0] = uRam200d52d9;
          uStack_22 = uRam200d52da;
          uStack_20 = uRam200d52dc;
          uStack_1c = uRam200d52e0;
          FUN_0c3104a0(iVar3,auStack_24);
        }
        goto LAB_0c3223ba;
      }
    }
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0xc) == *(short *)(param_3 + 2)) {
        (*pcRam200d51d4)(iVar1,0);
        break;
      }
    }
  }
LAB_0c3223ba:
  FUN_0c070790(param_3);
  return;
}


