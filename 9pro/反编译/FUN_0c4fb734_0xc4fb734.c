//  @ 0xc4fb734  (thumb)

int FUN_0c4fb734(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                undefined4 param_9,undefined4 *param_10,undefined4 *param_11,char param_12)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [32];
  undefined4 auStack_68 [17];
  
  if ((param_8 == 0) || (iVar1 = func_0x0c434888(param_8), iVar1 != 0x40)) {
    (*pcRam200f0188)(0x2c7c2e0b,param_7,param_9,param_8);
    return -0x2711;
  }
  uStack_8c = 0;
  uVar7 = *param_1;
  uVar2 = func_0x0c4fbc28(param_1,&uStack_8c);
  uVar3 = func_0x0c4fbc74(param_1,&uStack_90);
  func_0x0c4ff3e0(param_8,uVar2);
  func_0x0c4ff524(param_6,uVar3);
  uStack_94 = 0x20;
  iVar1 = func_0x0c4fd10e(uVar7,uVar3,1,1,param_2,param_3,param_4,param_5,auStack_88,&uStack_94);
  if (iVar1 == 0) {
    puVar5 = auStack_68;
    iVar1 = func_0x0c4fceb4(param_1,uVar2,auStack_88,uStack_94,puVar5);
    if (iVar1 == 0) {
      if (param_12 == '\x01') {
        puVar4 = auStack_68 + 8;
        puVar6 = param_10;
        do {
          uVar2 = *puVar5;
          uVar3 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar6 = uVar2;
          puVar6[1] = uVar3;
          puVar6 = puVar6 + 2;
        } while (puVar5 != puVar4);
        param_10 = param_10 + 8;
        do {
          uVar2 = *puVar4;
          uVar3 = puVar4[1];
          puVar4 = puVar4 + 2;
          *param_10 = uVar2;
          param_10[1] = uVar3;
          param_10 = param_10 + 2;
        } while (puVar4 != auStack_68 + 0x10);
        *param_11 = 0x40;
      }
      goto LAB_0c4fb7ce;
    }
    uVar2 = 0x2c7c2e68;
  }
  else {
    uVar2 = 0x2c7c2e3e;
  }
  (*pcRam200f0188)(uVar2,iVar1);
LAB_0c4fb7ce:
  func_0x0c4fbca8(param_1,uStack_90);
  func_0x0c4fbc5c(param_1,uStack_8c);
  return iVar1;
}


