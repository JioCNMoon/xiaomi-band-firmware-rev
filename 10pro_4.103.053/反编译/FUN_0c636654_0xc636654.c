// FUN_0c636654 @ 0xc636654  (thumb)

void FUN_0c636654(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 auStack_30 [2];
  int aiStack_28 [3];
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc89cc);
  if (param_2 != 0) {
    return;
  }
  func_0x0c596e18(auStack_30,0,0x20);
  iVar2 = FUN_0c54cb34(0x2cc50ab8,auStack_30,0x20);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc50ad0,0x2cc4e0d8,0x2cdc89b0,0);
LAB_0c63669e:
    iVar2 = 10;
  }
  else {
    cVar1 = FUN_0ca4803c(auStack_30);
    iVar2 = (int)cVar1;
    FUN_0ca4ef40(6,0,0x2cc50ad0,0x2cc4e0d8,0x2cdc89b0,iVar2);
    if (iVar2 == 1) {
      iVar2 = 0x78;
    }
    else {
      if (iVar2 != 2) goto LAB_0c63669e;
      iVar2 = 600;
    }
  }
  aiStack_28[2] = 0x2cdfb720;
  puStack_1c = (undefined *)0x53000d;
  FUN_0ca4ef40(6,0,0x2ccc50a4,0x2cc8ce00);
  for (piVar3 = (int *)func_0x0c597308(0x200eb280); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x200eb280,piVar3)) {
    if (*piVar3 == 0x53000d) goto FUN_0c8a70c4;
  }
  piVar3 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (*piVar3 == 0x53000d) break;
    piVar3 = (int *)func_0x0c597628(0x200eb268,piVar3);
  }
FUN_0c8a70c4:
  if (iVar2 == 0) {
    iVar2 = piVar3[0xc];
    aiStack_28[0] = iVar2;
    if (piVar3[0x67] == 0 && (uint)(5 < (uint)piVar3[0x66]) <= (uint)piVar3[0x67])
    goto joined_r0x0c8a7126;
  }
  else {
    aiStack_28[0] = iVar2;
    if (piVar3[0x67] == 0 && (uint)(5 < (uint)piVar3[0x66]) <= (uint)piVar3[0x67])
    goto joined_r0x0c8a7126;
  }
  auStack_30[0] = 0x2cdfb9a0;
  FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00);
  FUN_0c8edbd8(piVar3[0x66],piVar3[0x67]);
  piVar3[0x66] = 5;
  piVar3[0x67] = 0;
  aiStack_28[0] = iVar2;
joined_r0x0c8a7126:
  if (aiStack_28[0] == -1) {
    auStack_30[0] = 0x2cdfb818;
    FUN_0ca4ef40(6,0,0x2ccc44dc,0x2cc8ce00);
  }
  else {
    aiStack_28[2] = *piVar3;
    puStack_1c = &UNK_0c8a8831;
    uStack_18 = 0;
    uStack_14 = 0;
    aiStack_28[1] = 0;
    uVar5 = FUN_0c8ed49c(aiStack_28);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    *(undefined8 *)(piVar3 + 0x66) = uVar5;
    if (uVar4 != 0 || uVar4 < (5 < (uint)uVar5)) {
      auStack_30[0] = 0x2cdfb818;
      FUN_0ca4ef40(6,0,0x2ccc452c,0x2cc8ce00);
      return;
    }
    auStack_30[0] = 0x2cdfb818;
    FUN_0ca4ef40(3,0,0x2ccc44f4,0x2cc8ce00);
    if (piVar3[0x67] != 0 || (uint)piVar3[0x67] < (uint)(5 < (uint)piVar3[0x66])) {
      auStack_30[0] = 0x2cdfb9a0;
      FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00);
      FUN_0c8edbd8(piVar3[0x66],piVar3[0x67]);
      piVar3[0x66] = 5;
      piVar3[0x67] = 0;
    }
  }
  return;
}


