// FUN_0c793d9e @ 0xc793d9e  (thumb)

void FUN_0c793d9e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int aiStack_2c [2];
  undefined1 auStack_24 [4];
  undefined1 *puStack_20;
  
  iVar2 = FUN_0c77e1fc();
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_0ca58054(8);
  if (piVar3 == (int *)0x0) {
    aiStack_2c[0] = 0x2cde1474;
    aiStack_2c[1] = 8;
    FUN_0ca4ef40(3,0,0x2cc95808,0x2cca1904);
    return;
  }
  iVar4 = func_0x0c5975d8(param_3);
  iVar4 = param_5 * 5 + 1 + iVar4;
  iVar2 = -(iVar4 + 7U & 0xfffffff8);
  puVar5 = auStack_24 + iVar2;
  puStack_20 = &stack0x00000004;
  FUN_0ca46ac0(puVar5,iVar4,param_3);
  *(undefined4 *)((int)aiStack_2c + iVar2) = 0x2cde1474;
  *(undefined1 **)(auStack_24 + iVar2 + -4) = puVar5;
  FUN_0ca4ef40(6,0,0x2cc4c4a4,0x2cca1904);
  iVar2 = FUN_0c8f976c(param_1,param_2,puVar5,0);
  *piVar3 = iVar2;
  piVar1 = piRam20110104;
  if (iVar2 == 0) {
    FUN_0ca57f88(piVar3);
    return;
  }
  if (piRam20110104 != (int *)0x0) {
    if (*piRam20110104 != 0) {
      FUN_0c8f9cd4();
    }
    FUN_0ca57f88(piVar1);
  }
  iVar2 = iRam2011010c;
  piRam20110104 = piVar3;
  if (cRam20110109 == '\0') {
    if (iRam2011010c == 0) goto LAB_0c793e4c;
  }
  else if (iRam2011010c == 0) {
    return;
  }
  *(char *)(piVar3 + 1) = (char)piVar3[1] + '\x01';
LAB_0c793e4c:
  FUN_0c793b5c(iVar2,piVar3);
  cRam20110109 = 1;
  uRam20110101 = 1;
  return;
}


