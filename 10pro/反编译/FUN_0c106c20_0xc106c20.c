// FUN_0c106c20 @ 0xc106c20  (thumb)

uint FUN_0c106c20(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar1 = FUN_0c106c84(param_2);
    FUN_0c106894(param_3,0x2cb2633c,param_1,uVar1);
    return (uint)(*(uint *)(param_3 + 0xc) <= *(uint *)(param_3 + 0x14));
  }
  iVar2 = FUN_0c124180(0x2cb261d8,0xd8,0);
  *(int *)(param_4 + 0x1c) = iVar2;
  if (*(int *)(iVar2 + 0x14) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar2 + 0x14) = 0;
    return 0;
  }
  puVar3 = (uint *)FUN_0c124180(0x2cb261d8,0x1bb,0);
  *(uint **)(param_4 + 0x1c) = puVar3;
  uVar5 = *puVar3;
  if (uVar5 == 0xa732923) {
    return 0x2cb25b00;
  }
  if (0xa732923 < uVar5) {
    if (uVar5 == 0x53464e55) {
      return 0x2cb26130;
    }
    if (uVar5 == 0x5941ff53) {
      return 0x2cb26138;
    }
    uVar4 = 0x2cb2634c;
    if (uVar5 == 0x434f5250) {
      uVar4 = 0x2cb26128;
    }
    return uVar4;
  }
  if (uVar5 == 0xebe8e9) {
    return 0x2cb25f58;
  }
  if (0xebe8e9 < uVar5) {
    uVar4 = 0x2cb2634c;
    if (uVar5 == 0x1021994) {
      uVar4 = 0x2cb25f60;
    }
    return uVar4;
  }
  if (uVar5 == 0x4242) {
    return 0x2cb26120;
  }
  uVar4 = 0x2cb2634c;
  if (uVar5 == 0x7275) {
    uVar4 = 0x2cb26140;
  }
  return uVar4;
}


