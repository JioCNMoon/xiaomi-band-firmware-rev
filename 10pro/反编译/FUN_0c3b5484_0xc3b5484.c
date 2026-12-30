// FUN_0c3b5484 @ 0xc3b5484  (thumb)

void FUN_0c3b5484(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,byte *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  
  iVar1 = FUN_0c3b3a68();
  if (iVar1 < 0) {
    return;
  }
  uVar4 = (uint)*param_7;
  if (uVar4 != 0) {
    if (param_2 == 3) {
      uVar2 = 0x2cb79c18;
    }
    else if (param_2 == 4) {
      uVar2 = 0x2cb79c1c;
    }
    else {
      uVar2 = 0x2cb79c20;
      if (param_2 != 5) {
        uVar2 = 0x2cb31d9c;
      }
    }
    FUN_0c130d20(6,0x2cb79f28,0x2cb79bdc,uVar2);
    return;
  }
  func_0x0c4c8980(auStack_40,0,0x20);
  uStack_28 = *(undefined1 *)(param_1 + 0x11);
  auStack_40[0] = (undefined1)param_2;
  if (param_2 == 5) {
    uStack_38 = FUN_0c67e7f8(param_3,param_4,1000000,0);
    uStack_30 = FUN_0c67e7f8(param_5,param_6,1000000,0);
  }
  else {
    if (*(char *)(param_1 + 0x40) == '\x01') {
      uStack_50 = uVar4;
      uStack_4c = uVar4;
      uStack_48 = uVar4;
      uStack_44 = uVar4;
      FUN_0c141fe0(0,&uStack_50);
      bVar5 = (uint)(*(int *)(param_1 + 0x28) * 0x3c) <= uStack_50;
      uStack_38._0_4_ = uStack_50 + *(int *)(param_1 + 0x28) * -0x3c;
      uVar2 = 0x2cb79f3c;
      uVar3 = (undefined1)*(undefined4 *)(param_1 + 0x1c);
    }
    else {
      if (*(char *)(param_1 + 0x40) != '\x02') goto LAB_0c3b54cc;
      uStack_50 = uVar4;
      uStack_4c = uVar4;
      uStack_48 = uVar4;
      uStack_44 = uVar4;
      FUN_0c141fe0(0,&uStack_50);
      bVar5 = (uint)(*(int *)(param_1 + 0x28) * 0x3c) <= uStack_50;
      uStack_38._0_4_ = uStack_50 + *(int *)(param_1 + 0x28) * -0x3c;
      uVar2 = 0x2cb79f60;
      uVar3 = (undefined1)*(undefined4 *)(param_1 + 0x20);
    }
    uStack_30._0_2_ = CONCAT11(*(undefined1 *)(param_1 + 0x38),uVar3);
    uStack_38._4_4_ = uStack_4c - !bVar5;
    FUN_0c130d20(6,uVar2,0x2cb79bdc,uStack_28,(int)uStack_38,uStack_38._4_4_,uVar3,uStack_28);
  }
LAB_0c3b54cc:
  FUN_0c2297a0(iVar1,auStack_40,uRam2cd46490);
  return;
}


