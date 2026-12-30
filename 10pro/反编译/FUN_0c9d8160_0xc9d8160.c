// FUN_0c9d8160 @ 0xc9d8160  (thumb)

void FUN_0c9d8160(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined *puStack_a8;
  uint *puStack_a4;
  uint uStack_a0;
  undefined *puStack_9c;
  undefined8 *puStack_98;
  undefined *puStack_94;
  undefined8 auStack_90 [2];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_70;
  uint auStack_58 [15];
  
  uVar5 = *param_1;
  FUN_0c130d20(6,0x2ccb53b8,0x2cb96930,0x2cdbf6cc,uVar5);
  puVar1 = (uint *)func_0x0ca00330(0x200eb8f4,param_1);
  puVar2 = (uint *)func_0x0ca00d88(0x200eb8f4);
  FUN_0c9e1fcc(9,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0xd] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb5330,0x2cb96930,0x2cdbf75c,uVar5);
  }
  else {
    (*(code *)param_1[0xd])(param_1,param_1[1],param_1[2]);
    uVar5 = *param_1;
    FUN_0c130d20(6,0x2ccb5348,0x2cb96930,0x2cdbf75c,uVar5);
  }
  FUN_0c9e1fcc(10,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0xb] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb536c,0x2cb96930,0x2cdbf744,uVar5);
  }
  else {
    (*(code *)param_1[0xb])(param_1,param_1[1],param_1[2]);
    FUN_0c130d20(6,0x2ccb5388,0x2cb96930,0x2cdbf744,*param_1,(short)param_1[0x2a]);
    FUN_0c9b701c();
  }
  func_0x0ca01010(0x200eb8f4,0x200eb8e8,param_1,1);
  if ((puVar1 != (uint *)0x0) && (puVar3 = (uint *)func_0x0ca00d88(0x200eb8f4), puVar1 == puVar3)) {
    FUN_0c9e1fcc(8,(*puVar1 << 8) >> 0x18,*puVar1 & 0xffff);
    if ((code *)puVar1[0xc] == (code *)0x0) {
      FUN_0c130d20(6,0x2ccb53d8,0x2cb96930,0x2cdbf6b4);
    }
    else {
      (*(code *)puVar1[0xc])(puVar1,puVar1[1],puVar1[2]);
      FUN_0c130d20(6,0x2ccb53f0,0x2cb96930,0x2cdbf6b4,*puVar1);
    }
  }
  if ((((param_1 == puVar2) && (iVar4 = FUN_0c9b2f3c(), iVar4 == 2)) && (param_2 != 0)) &&
     (uVar5 = (byte)param_1[0x26] & 1, ((byte)param_1[0x26] & 1) == 0)) {
    FUN_0c130d20(6,0x2ccb5414,0x2cb96930,0x2cdbf6cc,*param_1);
    FUN_0c985608(auStack_58);
    auStack_58[1] = 0xff;
    auStack_58[2] = 0x100;
    puStack_a8 = &UNK_0ca46249;
    auStack_58[3] = 0x100;
    puStack_a4 = auStack_58;
    uStack_a0 = uVar5;
    auStack_58[0] = uVar5;
    FUN_0c985608(auStack_90);
    uStack_70 = 0xc;
    uStack_80 = 0;
    uStack_7c = 0;
    auStack_90[0] = 0xff;
    puStack_9c = &UNK_0ca46411;
    puStack_94 = &UNK_0ca97cb5;
    puStack_98 = auStack_90;
    FUN_0c9b65a4(param_1[1],&puStack_a8,&puStack_9c);
    FUN_0c9b3aec(0x2cb96930,200);
  }
  else {
    FUN_0c130d20(6,0x2ccb5438,0x2cb96930,0x2cdbf6cc,*param_1);
    uVar5 = *param_1;
    FUN_0c130d20(6,0x2ccb51d0,0x2cb96930,0x2cdbf69c,uVar5);
    if (cRam20140123 != '\0') {
      FUN_0c130d20(4,0x2ccb51a8,0x2cb96930,0x2cdbf69c,uVar5);
      return;
    }
    FUN_0c9d7b58(param_1);
  }
  return;
}


