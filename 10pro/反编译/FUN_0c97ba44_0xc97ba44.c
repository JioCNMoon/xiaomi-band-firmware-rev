// FUN_0c97ba44 @ 0xc97ba44  (thumb)

undefined4 FUN_0c97ba44(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_2c;
  
  uVar4 = (uint)*(ushort *)(param_3 + 8);
  if ((uVar4 == 0) || (*(int *)(param_3 + 0xc) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb8fe4);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0c130d20(7,0x2cca8f10,0x2cdb8fe4,uVar4,param_2);
    uVar3 = 0xffffffff;
    uStack_2c = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(param_3 + 0xc) + uStack_2c * 0x14;
        iVar1 = (**(code **)(param_1 + 0x58))
                          (param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                           *(undefined4 *)(iVar2 + 0xc));
        if (iVar1 != 0) break;
        FUN_0c130d20(4,0x2cca8eec,0x2cdb8fe4,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 0xc));
        uStack_2c = uStack_2c + 1;
        if (uVar4 == uStack_2c) {
          return uVar3;
        }
      }
      uVar3 = 0;
      *(int *)(iVar1 + 0x18) = (int)*(short *)(iVar2 + 0x10);
      uStack_2c = uStack_2c + 1;
    } while (uVar4 != uStack_2c);
  }
  return uVar3;
}


