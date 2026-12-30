// FUN_0c78bba2 @ 0xc78bba2  (thumb)

undefined4 FUN_0c78bba2(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    uVar3 = FUN_0c12893c(*param_2);
    iVar2 = iVar5 * 8;
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + 1;
    if (*(ushort *)(iVar2 + 0x2cda1abc) == uVar3) {
      uVar4 = (**(code **)(iVar1 + 0x2cda1ac0))(param_1,param_2);
      return uVar4;
    }
  } while (iVar5 != 4);
  return 0xffffffff;
}


