// FUN_0c61e48c @ 0xc61e48c  (thumb)

int FUN_0c61e48c(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  switch(*(byte *)(param_3 + 2) & 0x3f) {
  case 0:
    goto LAB_0c61e4de;
  default:
LAB_0c61e4ca:
    iVar1 = FUN_0c61d9dc(param_2,param_3);
    cVar2 = *(char *)(iVar1 + 8);
    break;
  case 3:
    iVar1 = FUN_0c61dc5c(param_2,param_2,*param_3,param_3[1]);
    cVar2 = *(char *)(iVar1 + 8);
    break;
  case 4:
    iVar1 = *(int *)(param_2 + 0x10) +
            ((1 << *(sbyte *)(param_2 + 7)) - 1U & *(uint *)(*param_3 + 8)) * 0x18;
    while( true ) {
      if ((*(char *)(iVar1 + 9) == 'D') && (*param_3 == *(int *)(iVar1 + 0x10))) {
        cVar2 = *(char *)(iVar1 + 8);
        goto code_r0x0c61e4d4;
      }
      if (*(int *)(iVar1 + 0xc) == 0) break;
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc) * 0x18;
    }
    goto LAB_0c61e4de;
  case 0x13:
    uVar3 = FUN_0c62002c((int)*(undefined8 *)param_3,&uStack_20,0);
    if ((int)uVar3 == 0) goto LAB_0c61e4ca;
    iVar1 = FUN_0c61dc5c(param_2,(int)((ulonglong)uVar3 >> 0x20),uStack_20,uStack_1c);
    cVar2 = *(char *)(iVar1 + 8);
  }
code_r0x0c61e4d4:
  if (cVar2 != ' ') {
    return iVar1;
  }
LAB_0c61e4de:
  iVar1 = FUN_0c61de64(param_1,param_2,param_3);
  return iVar1;
}


