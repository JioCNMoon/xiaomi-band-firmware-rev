// FUN_0c0c7a94 @ 0xc0c7a94  (thumb)

void FUN_0c0c7a94(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    uVar2 = 0x686d7478;
    puVar3 = (undefined4 *)(param_1 + 0x354);
    puVar4 = (undefined4 *)(param_1 + 0x2f0);
  }
  else {
    uVar2 = 0x766d7478;
    puVar3 = (undefined4 *)(param_1 + 0x358);
    puVar4 = (undefined4 *)(param_1 + 0x2f4);
  }
  iVar1 = (**(code **)(param_1 + 0x204))(param_1,uVar2,param_2,&uStack_1c);
  if (iVar1 == 0) {
    *puVar4 = uStack_1c;
    *puVar3 = *(undefined4 *)(param_2 + 8);
  }
  return;
}


