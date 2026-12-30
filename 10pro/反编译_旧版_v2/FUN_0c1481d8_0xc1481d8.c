// FUN_0c1481d8 @ 0xc1481d8  (FUN_0c3a2658)

undefined4 FUN_0c1481d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 unaff_r5;
  undefined8 uVar5;
  byte bStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    uVar2 = (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 0x28));
    return uVar2;
  }
  uVar5 = func_0x0c124180(0x2cb2c3a8,0x45);
  pbVar3 = (byte *)((ulonglong)uVar5 >> 0x20);
  uVar2 = (undefined4)uVar5;
  *(int *)param_4 = param_4;
  *(undefined4 *)(param_4 + 4) = unaff_r5;
  *(undefined1 **)(param_4 + 8) = &stack0xfffffff8;
  bVar1 = *pbVar3;
  if ((bVar1 & 1) != 0) {
    uStack_2b = (undefined1)param_1;
    uStack_28 = *(undefined4 *)(pbVar3 + 4);
    uStack_24 = *(undefined4 *)(iRam200b24d4 + 0x2c);
    bStack_2c = pbVar3[1];
    bVar4 = bVar1 & 4;
    if ((bVar1 & 4) != 0) {
      bVar4 = 1;
      uVar2 = *(undefined4 *)(pbVar3 + 8);
    }
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_2a = 0;
    uVar2 = func_0x0c1487bc(uVar2,&bStack_2c,bVar4);
    return uVar2;
  }
  if ((bVar1 & 2) != 0) {
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(pbVar3 + 4);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(pbVar3 + 8);
    uVar2 = func_0x0c14a59c(1,param_4,&UNK_0c2081d9);
    return uVar2;
  }
  if (bVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


