// FUN_0cb23d5c @ 0xcb23d5c  (thumb)

int FUN_0cb23d5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                undefined1 *param_6,uint *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined4 auStack_38 [4];
  undefined4 uStack_28;
  
  if (param_7 == (uint *)0x0) {
LAB_0cb23e86:
    iVar4 = -0x7b3ff3fe;
  }
  else {
    if (param_4 == 0) {
      if (param_5 != 0) goto LAB_0cb23e86;
      uVar6 = 0;
    }
    else {
      uVar6 = param_5 & 0xfffffff0;
      if (0x10000 < param_5) {
        return -0x7b6ff3fe;
      }
    }
    uVar7 = uVar6 + 0x30;
    if ((param_6 == (undefined1 *)0x0) || (*param_7 < uVar7)) {
      iVar4 = -0x7b3ff3fc;
      *param_7 = uVar7;
    }
    else {
      func_0x0cbbb510(auStack_38,0,0x10);
      iVar4 = FUN_0cb23ce0(param_1,param_2,auStack_48);
      if (iVar4 == 0) {
        func_0x0cbbb510(param_6,0,uVar7);
        *param_6 = 0x53;
        param_6[1] = 0x45;
        param_6[5] = 3;
        param_6[2] = 0x31;
        param_6[3] = 0x31;
        param_6[8] = 0;
        param_6[4] = 1;
        param_6[9] = 1;
        param_6[10] = 0;
        param_6[0xb] = 1;
        param_6[0xc] = 1;
        param_6[7] = 0x20;
        puVar5 = auStack_38;
        puVar3 = (undefined4 *)(param_6 + 0x10);
        do {
          uVar1 = *puVar5;
          uVar2 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar3 = uVar1;
          puVar3[1] = uVar2;
          puVar3 = puVar3 + 2;
        } while (puVar5 != &uStack_28);
        uStack_4c = 0;
        iStack_50 = uVar6 + 0x10;
        iVar4 = FUN_0cb249ac(&uStack_4c,0x110a,2);
        if (iVar4 == 0) {
          iVar4 = FUN_0cb24ac0(uStack_4c,auStack_48,0x10,auStack_38,0x10,param_4,param_5,
                               param_6 + 0x20,&iStack_50);
          FUN_0cb255a6(&uStack_4c);
        }
        FUN_0cb23ccc(auStack_48,0x10);
        FUN_0cb23ccc(auStack_38,0x10);
        if ((iVar4 == 0) && (iStack_50 == uVar6 + 0x10)) {
          *param_7 = uVar7;
        }
        else {
          FUN_0cb23ccc(param_6,uVar7);
          *param_7 = 0;
          if (iVar4 == 0) {
            iVar4 = -0x7b3ff3ff;
          }
        }
      }
      else {
        FUN_0cb23ccc(auStack_38,0x10);
      }
    }
  }
  return iVar4;
}


