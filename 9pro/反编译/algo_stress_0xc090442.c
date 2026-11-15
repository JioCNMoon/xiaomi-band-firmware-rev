// algo_stress @ 0xc090442  (thumb)

void algo_stress(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_34 [2];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_1c;
  
  iVar2 = *param_1;
  if (param_2 == 0) {
    *(undefined1 *)(iVar2 + 0xdc) = 2;
    iVar1 = func_0x0c457874(iVar2 + 8,iVar2);
    param_1[3] = iVar1;
    iVar1 = *(int *)(iVar2 + 0xec);
    if (*(int *)(iVar1 + 4) != 0) {
      auStack_34[0] = 1;
      func_0x0c4349c0(auStack_2c,0,0x10);
      uStack_28 = 8;
      puStack_1c = auStack_34;
      auStack_2c[0] = 2;
      (**(code **)(iVar1 + 4))(iVar1,0,auStack_2c,iVar2 + 0x9c);
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0xdc) = 3;
  }
  return;
}


