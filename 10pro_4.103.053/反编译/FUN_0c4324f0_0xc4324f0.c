// FUN_0c4324f0 @ 0xc4324f0  (thumb)

undefined4 FUN_0c4324f0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c5975d8(param_4);
  uVar2 = FUN_0c4ef8a0(param_4,uVar1);
  iVar3 = (**(code **)(*param_3 + 0x70))(param_3,param_4,auStack_38);
  if (iVar3 != 0) goto LAB_0c432564;
  if (uVar2 == 0x85) {
    uVar5 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
    uVar1 = 0x40240000;
  }
  else if (uVar2 < 0x86) {
    if (uVar2 != 0x71) goto LAB_0c4325a8;
    uVar5 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
    uVar1 = 0x406fe000;
  }
  else {
    if (2 < uVar2 - 0x88) {
LAB_0c4325a8:
      iVar3 = FUN_0ca9d96c();
      iVar4 = FUN_0ca9d96c(param_1,param_2);
      if (iVar3 == iVar4) {
        return 0;
      }
      goto LAB_0c432564;
    }
    uVar5 = FUN_0ca9d09c(uStack_30,uStack_2c,param_1,param_2);
    uVar1 = 0x40700000;
  }
  uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,uVar1);
  uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
  iVar3 = FUN_0ca9d8f0((int)uVar5,(uint)((ulonglong)uVar5 >> 0x20) & 0x7fffffff,0xa0000000,
                       0x3eb0c6f7);
  if (iVar3 != 0) {
    return 0;
  }
LAB_0c432564:
  uVar1 = (**(code **)(*param_3 + 0x5c))(param_1,param_2,param_3,uVar2);
  return uVar1;
}


