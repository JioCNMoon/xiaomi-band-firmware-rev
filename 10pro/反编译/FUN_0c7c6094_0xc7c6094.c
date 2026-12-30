// FUN_0c7c6094 @ 0xc7c6094  (thumb)

void FUN_0c7c6094(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  charger_chg_proc();
  iVar1 = charger_abnormal_publish();
  piVar4 = *(int **)(iVar1 + 0xb0);
  while( true ) {
    if ((int *)(iVar1 + 0xac) == piVar4) {
      return;
    }
    if (param_1 == piVar4[2]) break;
    piVar4 = (int *)piVar4[1];
  }
  if (piVar4 == (int *)(iVar1 + 0xac)) {
    return;
  }
  FUN_0c7c5b70(3,0x2cc83f48,0x2cca9ed0,0x12f,0x2cc92088,0x2cca9ed0);
  charger_chg_proc_algostop(param_1,piVar4[3]);
  charger_chg_proc_algostop(param_1,piVar4[4]);
  piVar2 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar2;
  *piVar2 = *piVar4;
  *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + -1;
  FUN_0c688864(piVar4,0x30);
  if (*(int *)(iVar1 + 0xa8) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0xb4) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    return;
  }
  uVar6 = 0x2cca9ed0;
  FUN_0c7c5b70(3,0x2cc920a8,0x2cca9ed0,0x133,0x2cc92088,0x2cca9ed0);
  uVar3 = *(uint *)(iVar1 + 0x10);
  uVar5 = *(undefined4 *)((*(undefined4 **)(iVar1 + 4))[uVar3 >> 10] + (uVar3 & 0x3ff) * 4);
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
  *(uint *)(iVar1 + 0x10) = uVar3 + 1;
  if (0x7ff < uVar3 + 1) {
    FUN_0c688864(**(undefined4 **)(iVar1 + 4),0x1000);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -0x400;
  }
  iVar1 = FUN_0c2266f8(uVar5);
  if (iVar1 < 0) {
    FUN_0c7c5b70(3,0x2cc92130,0x2cca9ed0,0x138,0x2cca9ed0,uVar6);
  }
  iVar1 = FUN_0c226788(uVar5,&UNK_0c88631d);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c7c5b70(3,0x2cc917f8,0x2cca9ed0,0x13d,0x2cc92088,0x2cca9ed0);
  return;
}


