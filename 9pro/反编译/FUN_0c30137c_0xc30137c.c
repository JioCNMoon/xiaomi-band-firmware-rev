// FUN_0c30137c @ 0xc30137c  (thumb)

int FUN_0c30137c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  uVar4 = CONCAT44(param_2,param_1);
  uStack_14 = param_4;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) goto LAB_0c301398;
  uVar2 = 0x1e5;
  while( true ) {
    uVar4 = FUN_0c064b8a(0x2c6f0e04,uVar2,0);
LAB_0c301398:
    if (*(int *)((int)uVar4 + 0x14) != 0) break;
    uVar2 = 0x1ea;
  }
  cVar1 = *(char *)((ulonglong)uVar4 >> 0x20);
  iVar3 = iRam200b83f4;
  if (cVar1 == 'f') {
    uStack_14 = 0xfffffffc;
  }
  else if (cVar1 == 'i') {
    uStack_14 = 0xfffffffe;
  }
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
    FUN_0c070b14(*(undefined4 *)(iVar3 + 4),&uStack_14);
  }
  return param_3;
}


