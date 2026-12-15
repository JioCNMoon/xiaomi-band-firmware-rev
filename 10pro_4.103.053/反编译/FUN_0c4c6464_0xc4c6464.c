// FUN_0c4c6464 @ 0xc4c6464  (thumb)

undefined8 FUN_0c4c6464(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_0c4c1b2c();
  iVar2 = FUN_0c4c10d4(uVar1,uRam20103ee0);
  if (iVar2 == 0) {
    FUN_0c4c1888(0x20103ee0);
    FUN_0c4c29c4(uRam20103ee0);
    FUN_0c4c1898(param_1,uRam20103ee0,0x200d7390,0,0);
  }
  uVar5 = FUN_0c4c1728(param_1,uRam20103ee0);
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = FUN_0c9c1e5c(0x18);
  puVar3 = (undefined8 *)uVar6;
  if (puVar3 == (undefined8 *)0x0) {
    uVar5 = 0x600000000;
  }
  else {
    uVar6 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
    *(undefined4 *)((int)puVar3 + 0xc) = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    *(int *)(puVar3 + 1) = (int)puVar3 + 0xc;
    iVar2 = FUN_0c4c0ef4();
    if (iVar2 != 0) {
      uVar6 = 0x300000000;
    }
    *puVar3 = uVar6;
    FUN_0c4c19f0((int)uVar5,uVar1,puVar3);
    uVar4 = FUN_0c4c29e4(param_1,extraout_r1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4))
    ;
    FUN_0c4c29d4(param_1,uVar4,(int)uVar5,uVar1,uVar4);
  }
  return uVar5;
}


