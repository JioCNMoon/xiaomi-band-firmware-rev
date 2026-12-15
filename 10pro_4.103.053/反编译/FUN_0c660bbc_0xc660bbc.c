// FUN_0c660bbc @ 0xc660bbc  (thumb)

void FUN_0c660bbc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar1 = 3;
      goto SUB_0c596508;
    }
    if (iVar2 != 2) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc59070,0x2cc59350,0x2cdcbb20);
    (**(code **)(iVar3 + 0x18))(iVar3,3);
  }
  uVar1 = 4;
SUB_0c596508:
  (*(code *)0x1c065829)(iVar3 + 0xac,uVar1);
  return;
}


