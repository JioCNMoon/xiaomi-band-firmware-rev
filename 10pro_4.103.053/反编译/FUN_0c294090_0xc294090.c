// FUN_0c294090 @ 0xc294090  (thumb)

uint FUN_0c294090(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  byte abStack_29 [5];
  
  piVar7 = *(int **)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  abStack_29[0] = (byte)uVar1;
  if (uVar1 != 0) {
    return uVar1;
  }
  if (*param_4 == '\0') {
    return 0;
  }
  if (*piVar7 == 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x2ec) == 0) {
      uVar3 = 0x2cbe8028;
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x1c1) & 0x10) != 0) {
        uVar3 = 0x2cbe8020;
      }
      iVar2 = *(int *)(param_2 + 0x5d8);
      if (iVar2 == 0) {
        iVar2 = param_2 + 0xd6c;
      }
      uVar1 = FUN_0c29e4a8(*(int *)(param_1 + 8) + 4,0x2cbe8040,uVar3,iVar2,param_2 + 0xd34,
                           *(undefined4 *)(param_2 + 0xd9c),*(undefined4 *)(param_2 + 0xd64));
    }
    else {
      uVar1 = FUN_0c29e350(*(int *)(param_1 + 8) + 4,0x2cbe8030,0xf);
    }
    abStack_29[0] = (byte)uVar1;
    if (uVar1 != 0) {
      bVar6 = false;
      goto LAB_0c2940e0;
    }
    *piVar7 = 1;
LAB_0c294124:
    piVar8 = piVar7 + 1;
    iVar2 = FUN_0c29e4f4(piVar8);
    if (iVar2 == 0) {
LAB_0c294132:
      *piVar7 = 2;
      goto LAB_0c2940c8;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = FUN_0c29e4d4(piVar8);
    iVar4 = FUN_0c296dcc(param_2,uVar5,uVar3,iVar2,abStack_29);
    if (iVar4 < 0) goto LAB_0c2940ce;
    FUN_0c29e310(piVar8,iVar2 - iVar4);
    iVar2 = FUN_0c29e4f4(piVar8);
    if (iVar2 == 0) goto LAB_0c294132;
  }
  else {
    if (*piVar7 == 1) goto LAB_0c294124;
LAB_0c2940c8:
    FUN_0c29e2d8(piVar7 + 1);
LAB_0c2940ce:
    uVar1 = (uint)abStack_29[0];
    if (uVar1 != 0) {
      bVar6 = false;
      goto LAB_0c2940e0;
    }
  }
  bVar6 = *piVar7 == 2;
  uVar1 = 0;
LAB_0c2940e0:
  *param_4 = bVar6;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe | bVar6;
  return uVar1;
}


