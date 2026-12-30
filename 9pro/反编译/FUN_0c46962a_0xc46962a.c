// FUN_0c46962a @ 0xc46962a  (thumb)

void FUN_0c46962a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  while( true ) {
    puVar3 = *(undefined4 **)(param_1 + 4);
    puVar4 = *(undefined4 **)(param_1 + 8);
    uVar1 = (int)puVar4 - (int)puVar3;
    if (uVar1 < 9) break;
    FUN_0c4908d4(*puVar3,0x1000,param_3,uVar1,param_4);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  }
  if (uVar1 == 4) {
    uVar2 = 0x800;
  }
  else {
    if (uVar1 != 8) goto LAB_0c469646;
    uVar2 = 0x1000;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
LAB_0c469646:
  for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
    FUN_0c4908d4(*puVar3,0x1000);
  }
  FUN_0c477d38(param_1);
  return;
}


