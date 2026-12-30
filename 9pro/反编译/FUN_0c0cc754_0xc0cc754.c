// FUN_0c0cc754 @ 0xc0cc754  (thumb)

int FUN_0c0cc754(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  iVar1 = rock_climbing(param_3,*param_2,&iStack_3c);
  if (iVar1 == 0) {
    if (iStack_3c == 0) {
      iVar1 = 0x23;
    }
    else if (*(int *)(iStack_3c + 0x60) == 0) {
      iVar1 = 0x22;
    }
    else {
      iVar1 = lv_txt_get_size(iStack_3c,&uStack_38);
      uVar2 = uStack_38;
      if (iVar1 == 0) {
        FUN_0c476f42(uStack_38);
        if (param_2[3] == 0) {
          iVar1 = FUN_0c0b5a92(iStack_3c,param_2[1],param_2[2],param_2[4],param_2[5]);
        }
        else {
          uVar3 = param_2[1];
          uVar6 = param_2[2];
          uVar4 = uVar6;
          if ((uVar3 != 0) && (uVar4 = uVar3, uVar6 == 0)) {
            uVar6 = uVar3;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
          if (0xfffe < uVar4) {
            uVar4 = 0xffff;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          if (0xfffe < uVar6) {
            uVar6 = 0xffff;
          }
          iStack_2c = uVar6 << 6;
          uStack_28 = 0;
          auStack_34[0] = 0;
          iStack_30 = uVar4 << 6;
          uStack_24 = 0;
          iVar1 = FUN_0c44f936(iStack_3c,auStack_34);
        }
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 8) = uVar2;
          uVar2 = param_2[1];
          uVar5 = param_2[2];
          uVar7 = param_2[3];
          *(undefined4 *)(param_1 + 0xc) = *param_2;
          *(undefined4 *)(param_1 + 0x10) = uVar2;
          *(undefined4 *)(param_1 + 0x14) = uVar5;
          *(undefined4 *)(param_1 + 0x18) = uVar7;
          uVar2 = param_2[5];
          *(undefined4 *)(param_1 + 0x1c) = param_2[4];
          *(undefined4 *)(param_1 + 0x20) = uVar2;
        }
        else {
          FUN_0c476ee6(uVar2);
        }
      }
    }
  }
  return iVar1;
}


