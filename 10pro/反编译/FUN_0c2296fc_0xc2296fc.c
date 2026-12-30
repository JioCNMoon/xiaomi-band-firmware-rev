// FUN_0c2296fc @ 0xc2296fc  (thumb)

int FUN_0c2296fc(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_c0 [20];
  int iStack_ac;
  undefined1 auStack_98 [116];
  
  if (param_3 == (int *)0x0) {
    iVar1 = 0;
    while( true ) {
      iVar4 = iVar1;
      FUN_0c12a8bc(auStack_98,0x70,0x2cb40090,*param_1,iVar4);
      iVar1 = FUN_0c110a98(auStack_98,0);
      if (iVar1 < 0) break;
      iVar3 = FUN_0c1101a4(iVar1,0xa80,auStack_c0);
      FUN_0c0f9e48(iVar1);
      if ((iVar3 < 0) || (iVar1 = iVar4 + 1, iStack_ac == 0)) break;
    }
  }
  else {
    iVar4 = *param_3;
  }
  iVar1 = FUN_0c229520(param_1,0x40000002,iVar4,param_4,param_5);
  if (-1 < iVar1) {
    if (param_2 == 0) {
      return iVar1;
    }
    uVar2 = FUN_0c112640(iVar1,param_2,*(undefined2 *)(param_1 + 1));
    if (uVar2 == *(ushort *)(param_1 + 1)) {
      return iVar1;
    }
    FUN_0c0f9e48(iVar1);
  }
  return -1;
}


