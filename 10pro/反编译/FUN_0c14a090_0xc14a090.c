// FUN_0c14a090 @ 0xc14a090  (thumb)

undefined4 FUN_0c14a090(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c0e0144(param_1,0x44,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 100);
    if (puVar3 == puVar1) {
      *(short *)((int)puVar3 + 0x3a) = (short)*(undefined4 *)(param_1 + 0x68) - (short)puVar3;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x2a8);
      puVar3[0x10] = 0;
      *puVar3 = uVar2;
      return 0;
    }
    FUN_0c124180(0x2cb2c560,0x3e,0);
  }
  return 0xfffffff4;
}


