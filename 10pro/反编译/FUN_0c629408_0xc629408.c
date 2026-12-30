// FUN_0c629408 @ 0xc629408  (thumb)

uint FUN_0c629408(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  if (uVar3 == 0) {
    if (param_2 == 0) {
      FUN_0c60c250(uVar1,0,0x2cb3db58);
      return 0;
    }
    FUN_0c60c250(uVar1,1,0x2cb3db58);
    uVar3 = 1;
  }
  else {
    FUN_0c60c250(uVar1,uVar3,0x2cb3db58);
  }
  if (param_3 - param_2 == -2) {
    uVar5 = 0;
    iVar7 = param_1;
    do {
      while (uVar6 = uVar5 + 1, (int)(uint)*(byte *)(param_1 + 0x14) <= (int)uVar5) {
        if (uVar5 != 0) {
          FUN_0c60b864(*(undefined4 *)(param_1 + 0xc),0x2cc062ac,uVar6);
        }
LAB_0c62943c:
        iVar7 = iVar7 + 8;
        uVar5 = uVar6;
        if (uVar3 == uVar6) {
          return uVar3;
        }
      }
      iVar2 = *(int *)(iVar7 + 0x1c);
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = *(undefined4 *)(iVar7 + 0x18);
      if (iVar2 == -1) {
        FUN_0c60b864(uVar1,0x2cc06298);
        uVar1 = *(undefined4 *)(param_1 + 0xc);
      }
      else if (iVar2 == -2) {
        FUN_0c609dbc();
        goto LAB_0c62943c;
      }
      FUN_0c609ddc(uVar1,uVar8,iVar2);
      iVar7 = iVar7 + 8;
      uVar5 = uVar6;
    } while (uVar3 != uVar6);
  }
  else {
    uVar5 = 0;
    iVar7 = param_1;
    do {
      uVar6 = uVar5 + 1;
      if ((int)uVar5 < (int)(uint)*(byte *)(param_1 + 0x14)) {
        iVar4 = *(int *)(iVar7 + 0x18);
        iVar2 = *(int *)(iVar7 + 0x1c);
        uVar1 = *(undefined4 *)(param_1 + 0xc);
        if (iVar2 == -1) {
          FUN_0c60b864(uVar1,0x2cc06298);
          uVar1 = *(undefined4 *)(param_1 + 0xc);
          goto LAB_0c6294c8;
        }
        if (iVar2 != -2) goto LAB_0c6294c8;
        FUN_0c609dbc();
      }
      else {
        if (uVar5 != 0) {
          FUN_0c60b864(*(undefined4 *)(param_1 + 0xc),0x2cc062ac,uVar6);
        }
        uVar1 = *(undefined4 *)(param_1 + 0xc);
        iVar2 = param_3 - param_2;
        iVar4 = param_2;
LAB_0c6294c8:
        FUN_0c609ddc(uVar1,iVar4,iVar2);
      }
      iVar7 = iVar7 + 8;
      uVar5 = uVar6;
    } while (uVar3 != uVar6);
  }
  return uVar3;
}


