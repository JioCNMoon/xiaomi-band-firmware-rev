// FUN_0c2ca2d4 @ 0xc2ca2d4  (thumb)

void FUN_0c2ca2d4(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uStack_34;
  int iStack_30;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (param_8 == 0) {
    return;
  }
  if ((int)param_7 < 1) {
    if (3 < param_6) goto LAB_0c2ca354;
    if (0xff < param_7) goto LAB_0c2ca43e;
    iStack_30 = func_0x0c4c85b0(param_3);
    uStack_34 = 0;
  }
  else {
    if (param_9 == 0) {
      return;
    }
    iStack_30 = func_0x0c4c85b0(param_3);
    if (3 < param_6) {
LAB_0c2ca354:
      FUN_0c2be718(param_1,0x2cb502d0,1);
      return;
    }
    uStack_34 = param_7;
    if (0xff < param_7) {
LAB_0c2ca43e:
      FUN_0c2be718(param_1,0x2cb502ec,1);
      return;
    }
    uVar6 = 0;
    piVar7 = (int *)(param_9 + -4);
    do {
      piVar7 = piVar7 + 1;
      iVar4 = *piVar7;
      if (iVar4 == 0) {
LAB_0c2ca342:
        FUN_0c2be718(param_1,0x2cb5030c,1);
        return;
      }
      uVar1 = func_0x0c4c85b0(iVar4);
      iVar4 = FUN_0c2bc854(iVar4,uVar1);
      uVar6 = uVar6 + 1;
      if (iVar4 == 0) goto LAB_0c2ca342;
    } while (param_7 != uVar6);
  }
  iVar4 = FUN_0c2bea58(param_1,iStack_30 + 1);
  *(int *)(param_2 + 0xdc) = iVar4;
  if (iVar4 == 0) {
    FUN_0c2be718(param_1,0x2cb50330,1);
  }
  else {
    func_0x0c4c8db0(iVar4,param_3,iStack_30 + 1);
    *(undefined4 *)(param_2 + 0xe0) = param_4;
    *(char *)(param_2 + 0xf1) = (char)param_7;
    *(undefined4 *)(param_2 + 0xe4) = param_5;
    *(char *)(param_2 + 0xf0) = (char)param_6;
    iVar4 = func_0x0c4c85b0(param_8);
    iVar2 = FUN_0c2bea58(param_1,iVar4 + 1);
    *(int *)(param_2 + 0xe8) = iVar2;
    if (iVar2 == 0) {
      FUN_0c2be274(param_1,0x2cb50358);
    }
    else {
      func_0x0c4c8db0(iVar2,param_8,iVar4 + 1);
      iVar2 = (uStack_34 + 1) * 4;
      iVar4 = FUN_0c2bea58(param_1,iVar2);
      *(int *)(param_2 + 0xec) = iVar4;
      if (iVar4 == 0) {
        FUN_0c2be274(param_1,0x2cb5037c);
      }
      else {
        func_0x0c4c8980(iVar4,0,iVar2);
        if (param_7 == 0) {
LAB_0c2ca44a:
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
          *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x80;
        }
        else {
          uVar6 = 0;
          puVar5 = (undefined4 *)(param_9 + -4);
          while( true ) {
            puVar5 = puVar5 + 1;
            iVar2 = func_0x0c4c85b0(*puVar5);
            uVar1 = FUN_0c2bea58(param_1,iVar2 + 1);
            iVar3 = *(int *)(param_2 + 0xec);
            *(undefined4 *)(iVar4 + uVar6 * 4) = uVar1;
            iVar4 = *(int *)(iVar3 + uVar6 * 4);
            if (iVar4 == 0) break;
            uVar6 = uVar6 + 1;
            func_0x0c4c8db0(iVar4,*puVar5,iVar2 + 1);
            if (param_7 == uVar6) goto LAB_0c2ca44a;
            iVar4 = *(int *)(param_2 + 0xec);
          }
          FUN_0c2be274(param_1,0x2cb503a0);
        }
      }
    }
  }
  return;
}


