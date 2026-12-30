// FUN_0c451c58 @ 0xc451c58  (thumb)

int FUN_0c451c58(int *param_1,int param_2,uint *param_3,undefined4 param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint auStack_2c [2];
  
  iVar1 = *(int *)(param_2 + 0xc);
  iVar6 = *(int *)(param_2 + 0x124);
  uVar9 = *(undefined4 *)(iVar1 + 0x130);
  iVar8 = *param_1;
  uVar7 = param_1[1];
  uVar2 = *(uint *)(param_2 + 0x200);
  iVar3 = *(int *)(param_2 + 0x204);
  uVar4 = uVar7;
  if ((((*(uint *)(*(int *)(iVar1 + 0x230) + 0x4c) & 1) == 0) && (*(char *)(iVar1 + 0xb0) != '\x02')
      ) || (*(char *)(iVar1 + 0x2df) == '\x14')) {
    if ((uVar2 != 0 || iVar3 != 0) &&
       ((int)((iVar3 - param_6) - (uint)(uVar2 < param_5)) < 0 !=
        (SBORROW4(iVar3,param_6) != SBORROW4(iVar3 - param_6,(uint)(uVar2 < param_5))))) {
      uVar4 = uVar7 - (param_5 - uVar2);
    }
  }
  else {
    if ((uVar2 != 0 || iVar3 != 0) &&
       ((int)((iVar3 - param_6) - (uint)(uVar2 < param_5)) < 0 !=
        (SBORROW4(iVar3,param_6) != SBORROW4(iVar3 - param_6,(uint)(uVar2 < param_5))))) {
      uVar4 = uVar7 - (param_5 - uVar2);
    }
    iVar1 = FUN_0c125efc(param_2);
    if (iVar1 != 0) {
      FUN_0c13bf3c(param_1);
      return iVar1;
    }
    if (*(uint *)(param_2 + 0x490) <= uVar4) {
      uVar4 = *(uint *)(param_2 + 0x490);
    }
    func_0x0c4349f0(*(undefined4 *)(param_2 + 0x838),iVar8,uVar4);
    iVar8 = *(int *)(param_2 + 0x838);
  }
  iVar1 = enter_home_cb(param_2,uVar9,iVar8,uVar4,auStack_2c);
  if (iVar1 == 0) {
    param_5 = uVar7 - param_5;
    uVar4 = param_5;
    if (auStack_2c[0] <= param_5) {
      uVar4 = auStack_2c[0];
    }
    uVar2 = auStack_2c[0] - uVar4;
    start_message_toast(param_2,2,iVar8,uVar4);
    if (uVar2 != 0) {
      start_message_toast(param_2,4,iVar8 + uVar4);
    }
    uVar5 = *param_3;
    *param_3 = uVar5 + auStack_2c[0];
    param_3[1] = param_3[1] + ((int)auStack_2c[0] >> 0x1f) + (uint)CARRY4(uVar5,auStack_2c[0]);
    if (iVar6 == 0) {
      if (auStack_2c[0] != uVar7) {
        return 0x37;
      }
    }
    else {
      iVar8 = uVar2 + *(uint *)(param_2 + 0x90);
      iVar3 = *(int *)(param_2 + 0x94) + (uint)CARRY4(uVar2,*(uint *)(param_2 + 0x90));
      *(int *)(param_2 + 0x90) = iVar8;
      *(int *)(param_2 + 0x94) = iVar3;
      *(int *)(param_2 + 0x6a0) = iVar8;
      *(int *)(param_2 + 0x6a4) = iVar3;
      if (auStack_2c[0] != uVar7) {
        iVar1 = *param_1;
        *(undefined4 *)(iVar6 + 0x188) = *(undefined4 *)(param_2 + 0xbd0);
        uVar9 = *(undefined4 *)(param_2 + 0xbd4);
        *(undefined8 *)(iVar6 + 0x198) = *(undefined8 *)(iVar6 + 8);
        *(undefined4 *)(iVar6 + 0x18c) = uVar9;
        *(undefined4 *)(iVar6 + 400) = *(undefined4 *)(iVar6 + 0x10);
        *(int *)(param_2 + 0xbd4) = param_2;
        *(undefined **)(param_2 + 0xbd0) = &UNK_0c1ab89d;
        *(uint *)(iVar6 + 0x10) = iVar1 + auStack_2c[0];
        *(uint *)(iVar6 + 8) = uVar7 - auStack_2c[0];
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(uint *)(param_2 + 0xa8) = param_5 - uVar4;
        *(undefined4 *)(param_2 + 0xac) = 0;
        iVar1 = param_1[1];
        iVar3 = param_1[2];
        iVar8 = param_1[3];
        *(int *)(iVar6 + 0x1a4) = *param_1;
        *(int *)(iVar6 + 0x1a8) = iVar1;
        *(int *)(iVar6 + 0x1ac) = iVar3;
        *(int *)(iVar6 + 0x1b0) = iVar8;
        *(undefined1 *)(iVar6 + 0x1a0) = 1;
        return 0;
      }
      *(undefined1 *)(iVar6 + 0x1a0) = 2;
    }
  }
  FUN_0c13bf3c(param_1);
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xac) = 0;
  return iVar1;
}


