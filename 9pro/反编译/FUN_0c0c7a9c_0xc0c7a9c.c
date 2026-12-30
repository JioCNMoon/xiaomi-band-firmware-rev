// FUN_0c0c7a9c @ 0xc0c7a9c  (thumb)

void FUN_0c0c7a9c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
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
  iVar1 = (**(code **)(param_1 + 0x204))(param_1,uVar2);
  if (iVar1 == 0) {
    *puVar4 = param_6;
    *puVar3 = *(undefined4 *)(unaff_r4 + 8);
  }
  return;
}


