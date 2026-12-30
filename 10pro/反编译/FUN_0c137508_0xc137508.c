// FUN_0c137508 @ 0xc137508  (thumb)

int * FUN_0c137508(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_5c [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == (int *)0x0) {
    iStack_44 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
  }
  else {
    iVar1 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    FUN_0c126a80(param_2 + 10);
    iStack_44 = param_2[8];
    if ((uint)param_2[2] <= (uint)param_2[0x11]) {
      iVar1 = *(int *)(param_2[0xf] + 0xc) - *(int *)(param_2[0xf] + 8);
      iStack_30 = iVar1;
    }
    FUN_0c126ba0(param_2 + 10);
    if (param_2[1] != 0) {
      iVar5 = 0;
      iVar3 = 0;
      uVar2 = 0;
      uVar4 = 0;
      do {
        while( true ) {
          known_hosts(uVar2 * 0x5c + *param_2,auStack_5c);
          iVar1 = uStack_4c * (iStack_58 + iStack_54) + iVar1;
          iVar3 = iVar3 + iStack_58 + iStack_54;
          iVar5 = iVar5 + iStack_50;
          iStack_40 = iVar3;
          iStack_3c = iVar5;
          iStack_30 = iVar1;
          if (uStack_4c <= uVar4) break;
          uVar2 = uVar2 + 1;
          uStack_38 = uStack_4c;
          uVar4 = uStack_4c;
          if ((uint)param_2[1] <= uVar2) goto LAB_0c137596;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_2[1]);
    }
LAB_0c137596:
    iStack_34 = param_2[8] - iVar1;
  }
  *param_1 = iStack_44;
  param_1[1] = iStack_40;
  param_1[2] = iStack_3c;
  param_1[3] = uStack_38;
  param_1[4] = iStack_34;
  param_1[5] = iStack_30;
  param_1[6] = iStack_2c;
  return param_1;
}


