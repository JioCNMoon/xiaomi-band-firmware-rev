// FUN_0c397680 @ 0xc397680  (thumb)

void FUN_0c397680(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_2 + 4);
  iVar2 = func_0x0c434c78(piVar5[2],0x2c67cf2a);
  if (*piVar5 < 0) {
    iVar4 = 0;
  }
  else {
    sVar1 = FUN_0c38e5d0(param_1);
    iVar4 = (int)sVar1;
  }
  if (piVar5[1] < 0) {
    iVar3 = 0;
  }
  else {
    sVar1 = FUN_0c38e5d0(param_1);
    iVar3 = (int)sVar1;
  }
  FUN_0c1c2cd0(*(undefined4 *)(param_1 + 0x14),iVar4,iVar3,iVar2 == 0);
  return;
}


