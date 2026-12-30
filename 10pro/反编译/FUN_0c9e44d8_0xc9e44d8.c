// FUN_0c9e44d8 @ 0xc9e44d8  (thumb)

void FUN_0c9e44d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int aiStack_30 [6];
  
  if (cRam20140a49 == '\0') {
    return;
  }
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  uVar3 = 0;
  if (param_7 == 0) {
    iVar5 = 0x2cb3f80c;
    iVar2 = 0x2cb3f80c;
  }
  else {
    do {
      uVar4 = uVar3 + 1 & 0xff;
      aiStack_30[uVar3] = *(int *)(param_6 + uVar3 * 4);
      uVar3 = uVar4;
    } while (uVar4 < param_7);
    iVar5 = aiStack_30[0];
    if (aiStack_30[0] == 0) {
      iVar5 = 0x2cb3f80c;
    }
    iVar2 = aiStack_30[1];
    if (aiStack_30[1] == 0) {
      iVar2 = 0x2cb3f80c;
    }
    iVar1 = aiStack_30[2];
    if (aiStack_30[2] != 0) goto LAB_0c9e4546;
  }
  iVar1 = 0x2cb3f80c;
LAB_0c9e4546:
  iVar8 = aiStack_30[3];
  if (aiStack_30[3] == 0) {
    iVar8 = 0x2cb3f80c;
  }
  iVar6 = aiStack_30[4];
  if (aiStack_30[4] == 0) {
    iVar6 = 0x2cb3f80c;
  }
  iVar7 = aiStack_30[5];
  if (aiStack_30[5] == 0) {
    iVar7 = 0x2cb3f80c;
  }
  iVar2 = FUN_0c12a8bc(uRam20140a3c,0x100,0x2ccb8e00,3,param_1,param_3,param_5,iVar5,iVar2,iVar1,iVar8,iVar6,
             iVar7);
  if (iVar2 < 1) {
    FUN_0c130d20(3,0x2ccb8e20,0x2ccb8a5c,0x2cdc0a08,param_1,iVar2);
  }
  else {
    FUN_0c9e1adc(uRam20140a38,uRam20140a3c,iVar2);
  }
  return;
}


