// FUN_0c767d48 @ 0xc767d48  (thumb)

void FUN_0c767d48(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x1c))();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x54) + 0x2c))();
    uVar4 = (uint)*(ushort *)(iVar1 + 4);
    if ((uVar4 <= uVar2) || (uVar4 <= param_2)) {
      FUN_0ca4ef40(3,0,0x2cc8bdb0,0x2cc8b690,0x2cddbf78,uVar2,param_2,uVar4);
      return;
    }
    uVar2 = *(byte *)(*(int *)(iVar1 + 8) + uVar2 * 0x188) - 1;
    if (uVar2 < 7) {
      uVar5 = *(undefined4 *)(uVar2 * 4 + 0x2cddbf5c);
    }
    else {
      uVar5 = 0;
    }
    uVar2 = *(byte *)(*(int *)(iVar1 + 8) + param_2 * 0x188) - 1;
    if (uVar2 < 7) {
      uVar6 = *(undefined4 *)(uVar2 * 4 + 0x2cddbf5c);
    }
    else {
      uVar6 = 0;
    }
    uVar3 = (**(code **)(*(int *)(param_1 + 0x54) + 0x24))();
    (**(code **)(*(int *)(param_1 + 0x54) + 0x60))
              (0x12,uVar3,*(int *)(iVar1 + 8) + param_2 * 0x188 + 1);
    uStack_24 = 1;
    uStack_30 = param_3;
    uStack_2c = uVar5;
    uStack_28 = uVar6;
    uVar7 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xc,0,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&uStack_30,4);
  }
  return;
}


