// FUN_0c179198 @ 0xc179198  (thumb)

undefined4 FUN_0c179198(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 10)) {
    uVar2 = *(undefined4 *)(param_3 + 0x28);
    uVar3 = *(undefined4 *)(param_3 + 0x2c);
    iVar1 = FUN_0c14ac72(uVar2,uVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c153df4(param_1,param_2,uVar2,uVar3);
      return uVar2;
    }
  }
  FUN_0c14d222(param_1,0x2c66554c);
  return 0xffffffff;
}


