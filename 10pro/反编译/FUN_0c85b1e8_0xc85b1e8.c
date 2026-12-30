// FUN_0c85b1e8 @ 0xc85b1e8  (thumb)

void FUN_0c85b1e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uStack_18;
  
  piVar4 = *(int **)(param_1 + 4);
  puVar6 = *(undefined4 **)(param_1 + 8);
  if ((param_2 == 5) && (piVar4 != (int *)0x0)) {
    uStack_18 = 0xffffffffffffffff;
    (**(code **)(*piVar4 + 0xb0))(piVar4,&uStack_18);
    puVar1 = (undefined4 *)FUN_0c6896a0(0xc,0x2cd53798);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c9089b4(2,0x2cb81714,0x2cca56e8);
      if (puVar6 == (undefined4 *)0x0) {
        return;
      }
    }
    else {
      uVar3 = puVar6[1];
      uVar5 = puVar6[2];
      *puVar1 = *puVar6;
      puVar1[1] = uVar3;
      puVar1[2] = uVar5;
      iVar2 = charger_wakup(*puVar6,&UNK_0c91b06d,puVar1);
      if (iVar2 == 0) {
        FUN_0c688864(puVar1,0xc);
        FUN_0c9089b4(2,0x2cb81714,0x2cca56d4);
      }
    }
    FUN_0c688864(puVar6,0xc);
    return;
  }
  return;
}


