// FUN_0c107bd8 @ 0xc107bd8  (FUN_0c3a2658)

undefined4 FUN_0c107bd8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c124180(0x2cb264d0,0x12f,0,param_4,param_4);
  }
  else {
    puVar1 = (undefined4 *)func_0x0c13903c(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar1 = *puVar5;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      uVar2 = puVar5[4];
      uVar3 = puVar5[5];
      *(undefined4 **)(param_2 + 0x14) = puVar1;
      puVar1[4] = uVar2;
      puVar1[5] = uVar3;
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccbf768);
  return 0xfffffff4;
}


