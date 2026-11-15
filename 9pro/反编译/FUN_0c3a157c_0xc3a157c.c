//  @ 0xc3a157c  (thumb)

void FUN_0c3a157c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  byte bStack_30;
  char acStack_2f [3];
  uint uStack_2c;
  char *pcStack_28;
  byte bStack_24;
  undefined1 auStack_23 [7];
  undefined1 *puStack_1c;
  
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(&bStack_30,param_2,uVar2);
  bVar1 = *(byte *)(param_1 + 0x90);
  uVar8 = uStack_2c;
  if ((bStack_30 & 1) == 0) {
    uVar8 = (uint)(bStack_30 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
  }
  else {
    uVar10 = param_1[0x91];
  }
  if (uVar10 == uVar8) {
    pcVar3 = pcStack_28;
    if ((bStack_30 & 1) == 0) {
      pcVar3 = acStack_2f;
    }
    if ((bVar1 & 1) == 0) {
      iVar5 = (int)param_1 + 0x241;
    }
    else {
      iVar5 = param_1[0x92];
    }
    if ((bStack_30 & 1) == 0) {
      pcVar6 = (char *)(iVar5 + -1);
      pcVar9 = pcVar3 + uVar8;
      for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
        pcVar6 = pcVar6 + 1;
        if (*pcVar3 != *pcVar6) goto LAB_0c3a15fa;
      }
      goto LAB_0c3a15ec;
    }
    iVar5 = func_0x0c06ee02();
    if (iVar5 == 0) goto LAB_0c3a15ec;
  }
LAB_0c3a15fa:
  if ((int *)param_1[0xa8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa8] + 4))();
    param_1[0xa8] = 0;
  }
  if ((bStack_30 & 1) == 0) {
    uStack_2c = (uint)(bStack_30 >> 1);
  }
  if (uStack_2c == 6) {
    iVar5 = func_0x0c4593c0(&bStack_30,0x2c5d9e2b,6);
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)func_0x0c4916d8(0xc);
      puVar4[2] = 0;
      *puVar4 = 0x2c746d40;
    }
    else {
LAB_0c3a17cc:
      if ((bStack_30 & 1) == 0) {
LAB_0c3a17d0:
        pcStack_28 = acStack_2f;
      }
LAB_0c3a1796:
      FUN_0c398e48(1,0x2c742798,0x2c746318,pcStack_28);
      puVar4 = (undefined4 *)func_0x0c4916d8(0xc);
      *puVar4 = 0x2c746d40;
      puVar4[2] = 0;
    }
  }
  else {
    if (uStack_2c == 8) {
      iVar5 = func_0x0c4593c0(&bStack_30,0x2c75caff,8);
      if (iVar5 != 0) goto LAB_0c3a17cc;
      puVar4 = (undefined4 *)func_0x0c4916d8(8);
      uVar2 = 0x2c746d8c;
    }
    else {
      if ((bStack_30 & 1) == 0) {
        if (uStack_2c == 5) goto LAB_0c3a17b4;
        goto LAB_0c3a17d0;
      }
      if (uStack_2c != 5) goto LAB_0c3a1796;
LAB_0c3a17b4:
      iVar5 = func_0x0c4593c0(&bStack_30,0x2c746312,5);
      if (iVar5 != 0) goto LAB_0c3a17cc;
      puVar4 = (undefined4 *)func_0x0c4916d8(8);
      uVar2 = 0x2c746cf8;
    }
    *puVar4 = uVar2;
  }
  param_1[0xa8] = (int)puVar4;
  puVar4[1] = param_1;
  if (param_1[5] != 0) {
    func_0x0c1c2784();
    param_1[5] = 0;
  }
  if (param_1[0xd] == 0) {
    uVar2 = func_0x0c38e47c(param_1);
  }
  else {
    uVar2 = *(undefined4 *)(param_1[0xd] + 0x14);
  }
  iVar5 = (**(code **)(*(int *)param_1[0xa8] + 8))((int *)param_1[0xa8],uVar2);
  param_1[5] = iVar5;
  if ((int)((uint)*(byte *)(param_1 + 0x96) << 0x1f) < 0) {
    iVar5 = param_1[0x98];
  }
  else {
    iVar5 = (int)param_1 + 0x259;
  }
  FUN_0c39e0d0(param_1,iVar5);
  if ((int)((uint)*(byte *)(param_1 + 0x99) << 0x1f) < 0) {
    iVar5 = param_1[0x9b];
  }
  else {
    iVar5 = (int)param_1 + 0x265;
  }
  FUN_0c39e0fa(param_1,iVar5);
  func_0x0c3b3f1c(&bStack_24,param_1[0x9c]);
  puVar7 = puStack_1c;
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    puVar7 = auStack_23;
  }
  FUN_0c3a1568(param_1,puVar7);
  func_0x0c0761d8(&bStack_24);
  if ((int)((uint)*(byte *)(param_1 + 0x9d) << 0x1f) < 0) {
    iVar5 = param_1[0x9f];
  }
  else {
    iVar5 = (int)param_1 + 0x275;
  }
  FUN_0c39f514(param_1,iVar5);
  if ((char)param_1[0xa0] == '\0') {
    uVar2 = 0x2c6786c0;
  }
  else {
    uVar2 = 0x2c64b34b;
  }
  FUN_0c39f588(param_1,uVar2);
  func_0x0c3b3dcc(&bStack_24,param_1[0xa1]);
  puVar7 = puStack_1c;
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    puVar7 = auStack_23;
  }
  FUN_0c39deb2(param_1,puVar7);
  func_0x0c0761d8(&bStack_24);
  if (*(int *)(param_1[0xa3] + 4) != 0) {
    (**(code **)(*(int *)param_1[0xa8] + 0x28))();
  }
  func_0x0c3b3dcc(&bStack_24,param_1[0xa4]);
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    puStack_1c = auStack_23;
  }
  FUN_0c39ded2(param_1,puStack_1c);
  func_0x0c0761d8(&bStack_24);
  if ((int)((uint)*(byte *)(param_1 + 0xa5) << 0x1f) < 0) {
    iVar5 = param_1[0xa7];
  }
  else {
    iVar5 = (int)param_1 + 0x295;
  }
  obj_x(param_1,iVar5);
  (**(code **)(*param_1 + 0x114))(param_1);
  func_0x0c477d7a(param_1 + 0x90,&bStack_30);
LAB_0c3a15ec:
  func_0x0c0761d8(&bStack_30);
  return;
}


