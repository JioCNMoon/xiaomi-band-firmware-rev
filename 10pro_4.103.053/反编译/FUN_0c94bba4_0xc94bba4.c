// FUN_0c94bba4 @ 0xc94bba4  (thumb)

int FUN_0c94bba4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [36];
  
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  pcVar4 = (char *)*puVar1;
  if ((code *)puVar1[3] == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce6d88,0x2ce0cf54,0x2cbd6e68);
    return -0x19;
  }
  if (pcVar4 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce6db8,0x2ce0cf34,0x2cbd6e68);
    return -0x16;
  }
  if (*pcVar4 == '\0') {
    if ((*(int *)(pcVar4 + 8) == 0) || (*(int *)(pcVar4 + 4) == 0)) {
      FUN_0ca4ef40(3,0,0x2cce6dec,0x2ce0cf34,0x2cbd6e68);
      return -0x16;
    }
    iVar5 = (*(code *)puVar1[3])(puVar1,pcVar4 + 4);
    goto joined_r0x0c94bcbc;
  }
  iVar5 = *(int *)(pcVar4 + 4);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cce6e30,0x2ce0cf34,0x2cbd6e68);
    return -0x16;
  }
  iVar2 = FUN_0ca42be8(0x100);
  if (iVar2 == 0) {
LAB_0c94bd6a:
    iVar3 = -0xc;
LAB_0c94bd2c:
    FUN_0ca4ef40(3,0,0x2cce6f24,0x2ce0cf54,0x2cbd6e68,iVar3);
    return iVar3;
  }
  func_0x0c596e18(iVar2,0,0x100);
  FUN_0ca46938(iVar2,0x100,0x2cc2c19c,0x2cce6e6c,iVar5);
  iVar5 = iVar2;
  FUN_0ca4ef40(6,0,0x2cce6e84,0x2ce0cf1c,0x2cbd6e68,iVar2);
  iVar3 = FUN_0ca28204(auStack_40,iVar2,1);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce6eb0,0x2ce0cefc,0x2cbd6e68,iVar5);
    FUN_0ca42c48(iVar2);
    goto LAB_0c94bd2c;
  }
  lVar6 = FUN_0ca27e34(auStack_40,2,0,0,2);
  iVar3 = (int)lVar6;
  if (lVar6 < 0) {
    FUN_0ca265b8(auStack_40);
    FUN_0ca4ef40(3,0,0x2cce6ecc,0x2ce0cefc,0x2cbd6e68,iVar2);
    FUN_0ca42c48(iVar2);
    if (iVar3 < 0) goto LAB_0c94bd2c;
  }
  else {
    FUN_0ca27e34(auStack_40,(int)((ulonglong)lVar6 >> 0x20),0,0,0);
    iStack_44 = FUN_0ca58054(iVar3);
    if (iStack_44 == 0) {
      FUN_0ca4ef40(3,0,0x2cce6eec,0x2ce0cefc,0x2cbd6e68,iVar2,lVar6);
      FUN_0ca42c48(iVar2);
      goto LAB_0c94bd6a;
    }
    iStack_48 = FUN_0ca28db8(auStack_40,iStack_44,iVar3);
    FUN_0ca265b8(auStack_40);
    if (iStack_48 == 0) {
      FUN_0ca57f88(iStack_44);
      FUN_0ca42c48(iVar2);
      iVar3 = -9;
      goto LAB_0c94bd2c;
    }
    FUN_0ca42c48(iVar2);
  }
  iVar5 = (**(code **)(*(int *)(param_1 + 0x3c) + 0xc))(*(int *)(param_1 + 0x3c),&iStack_48);
  FUN_0ca57f88(iStack_44);
  iStack_48 = 0;
  iStack_44 = 0;
joined_r0x0c94bcbc:
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2cce6f5c,0x2ce0cf54,0x2cbd6e68,iVar5);
    return iVar5;
  }
  return 0;
}


