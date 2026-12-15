// FUN_0c7e2e24 @ 0xc7e2e24  (thumb)

void FUN_0c7e2e24(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (*param_1 == 0) {
    return;
  }
  iVar5 = param_1[7];
  piStack_64 = param_1 + 2;
  uStack_68 = 1;
  auStack_6c[0] = (undefined1)param_1[0x30];
  if (iVar5 != 0) {
    if (param_1[0x36] == 0) {
      iVar3 = (**(code **)(iVar5 + 0x14))(iVar5,0,0);
      iVar4 = param_1[0x37];
      param_1[0x36] = iVar3;
    }
    else {
      iVar4 = param_1[0x37];
    }
    if (iVar4 == 0) {
      iVar4 = (**(code **)(iVar5 + 0x18))(iVar5,0,0);
      iVar5 = param_1[7];
      param_1[0x37] = iVar4;
    }
    else {
      iVar5 = param_1[7];
    }
  }
  (**(code **)(iVar5 + 0x4c))(iVar5,auStack_6c);
  if (((undefined4 *)param_1[0x36] == (undefined4 *)0x0) ||
     (iVar5 = func_0x0c596428(*(undefined4 *)param_1[0x36]), iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca3ffc,0x2cc946f0,0x2cde7600);
  }
  else {
    piVar6 = (int *)param_1[6];
    if (piVar6 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca4020,0x2cc946f0,0x2cde7600);
    }
    else {
      iStack_60 = *piVar6;
      iStack_5c = piVar6[1];
      iStack_58 = piVar6[2];
      iStack_54 = piVar6[3];
      iStack_50 = piVar6[4];
      iStack_4c = piVar6[5];
      iStack_48 = piVar6[6];
      iStack_44 = piVar6[7];
      iStack_40 = piVar6[8];
      iStack_3c = piVar6[9];
      iStack_38 = piVar6[10];
      iStack_34 = piVar6[0xb];
      iStack_30 = piVar6[0xc];
      iStack_2c = piVar6[0xd];
      iStack_28 = piVar6[0xe];
      iStack_24 = piVar6[0xf];
      iVar5 = piVar6[1];
      param_1[0xb] = iStack_60;
      param_1[0xc] = iStack_5c;
      param_1[0xd] = iStack_58;
      param_1[0xe] = iStack_54;
      param_1[0xf] = iStack_50;
      param_1[0x10] = iStack_4c;
      param_1[0x11] = iStack_48;
      param_1[0x12] = iStack_44;
      param_1[0x13] = iStack_40;
      param_1[0x14] = iStack_3c;
      param_1[0x15] = iStack_38;
      param_1[0x16] = iStack_34;
      param_1[0x17] = iStack_30;
      param_1[0x18] = iStack_2c;
      param_1[0x19] = iStack_28;
      param_1[0x1a] = iStack_24;
      param_1[0x1b] = 0;
      func_0x0c595e30(*param_1,param_1 + 8,0x50);
      uVar1 = FUN_0c76a678(iVar5);
      iVar5 = param_1[7];
      iVar4 = *param_1;
      if (iVar5 != 0) {
        if (param_1[0x36] == 0) {
          iVar3 = (**(code **)(iVar5 + 0x14))(iVar5,0,0);
          param_1[0x36] = iVar3;
        }
        if (param_1[0x37] == 0) {
          iVar3 = (**(code **)(iVar5 + 0x18))(iVar5,0,0);
          iVar5 = param_1[7];
          param_1[0x37] = iVar3;
        }
        else {
          iVar5 = param_1[7];
        }
      }
      (**(code **)(iVar5 + 0x2c))(iVar5,uVar1);
      puVar2 = (undefined4 *)param_1[0x37];
      if (puVar2 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)func_0x0c595db0(*puVar2);
      }
      *(undefined4 **)(iVar4 + 0x50) = puVar2;
      iVar5 = *param_1;
      if (*(int *)(iVar5 + 0x50) != 0) {
        iVar4 = param_1[7];
        if (iVar4 != 0) {
          if (param_1[0x36] == 0) {
            iVar3 = (**(code **)(iVar4 + 0x14))(iVar4,0,0);
            param_1[0x36] = iVar3;
          }
          if (param_1[0x37] == 0) {
            iVar3 = (**(code **)(iVar4 + 0x18))(iVar4,0,0);
            iVar4 = param_1[7];
            param_1[0x37] = iVar3;
          }
          else {
            iVar4 = param_1[7];
          }
        }
        (**(code **)(iVar4 + 0x50))(iVar4,iVar5);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc953b8,0x2cc946f0,0x2cde7600);
    }
  }
  return;
}


