// FUN_0c3ee9ac @ 0xc3ee9ac  (thumb)

undefined4 FUN_0c3ee9ac(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_54 [52];
  
  if (param_1[5] == 0) {
    FUN_0c130d20(3,0x2cb82068,0x2cb81f90,0x2cc0f070);
    return 0xffffffff;
  }
  FUN_0c130d20(3,0x2cb82088,0x1b8);
  iVar8 = *param_1;
  if (*(code **)(iVar8 + 0x24) == (code *)&UNK_0c4ae6f1) {
    iVar6 = 0;
    do {
      iVar2 = iVar6 * 8;
      iVar7 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      if (*(char *)(iVar2 + 0x200ce8e8) == (char)param_1[0x27]) {
        uVar10 = *(undefined4 *)(iVar7 + 0x200ce8ec);
        goto LAB_0c3ee9fa;
      }
    } while (iVar6 != 0x37);
    uVar10 = 0x2cb289f8;
  }
  else {
    uVar10 = (**(code **)(iVar8 + 0x24))(param_1);
    iVar8 = *param_1;
  }
LAB_0c3ee9fa:
  if (*(code **)(iVar8 + 0x18) == (code *)&UNK_0c4aba55) {
    pcVar5 = *(code **)(iVar8 + 0x14);
    uVar11 = 0;
    iVar8 = param_1[1];
    if (pcVar5 == (code *)&UNK_0c4ae731) goto LAB_0c3eea16;
LAB_0c3eeb48:
    uVar3 = (*pcVar5)(param_1);
  }
  else {
    uVar11 = (**(code **)(iVar8 + 0x18))(param_1);
    pcVar5 = *(code **)(*param_1 + 0x14);
    iVar8 = param_1[1];
    if (pcVar5 != (code *)&UNK_0c4ae731) goto LAB_0c3eeb48;
LAB_0c3eea16:
    uVar3 = 0;
  }
  FUN_0c130d20(3,0x2cb820a4,uVar10,uVar11,iVar8,uVar3);
  if ((*(code **)(*param_1 + 0x18) != (code *)&UNK_0c4aba55) &&
     (iVar8 = (**(code **)(*param_1 + 0x18))(param_1), iVar8 != 0)) {
    iVar8 = *param_1;
    iVar6 = param_1[5];
    if (*(code **)(iVar8 + 0x18) == (code *)&UNK_0c4aba55) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(iVar8 + 0x18))(param_1);
      iVar8 = *param_1;
    }
    iVar7 = param_1[1];
    if (*(code **)(iVar8 + 0x40) == (code *)&UNK_0c4ae68d) {
      uVar11 = 0;
    }
    else {
      uVar11 = (**(code **)(iVar8 + 0x40))(param_1);
      iVar8 = *param_1;
    }
    if (*(code **)(iVar8 + 0x14) == (code *)&UNK_0c4ae731) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(iVar8 + 0x14))(param_1);
    }
    uVar10 = store_demo(iVar6,uVar10,iVar7,uVar11,uVar9);
    FUN_0c130d20(6,0x2cb820dc,0x2cb81f90,0x2cc0f070,uVar10);
  }
  if (*(char *)(param_1[5] + 0x150) == '\x02') {
    if ((*(code **)(*param_1 + 0x50) != (code *)&UNK_0c4ae69d) &&
       (iVar8 = (**(code **)(*param_1 + 0x50))(param_1), iVar8 != 0)) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb820f8,0x2cb81f90,0x2cc0f070,(char)param_1[0x27],uVar3);
    return 0xffffffff;
  }
  if (*(char *)(param_1[5] + 0x150) == '\x03') {
    iVar8 = FUN_0c689664(300);
    param_1[0x26] = iVar8;
    return 0;
  }
  iVar8 = (**(code **)(*param_1 + 0x44))(param_1);
  if (iVar8 != 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(4,0x2cb82120,0x2cb81f90,0x2cc0f070,*puVar4,uVar3);
    return 0xffffffff;
  }
  iVar8 = param_1[5];
  if (*(byte *)(iVar8 + 0xb5) < 3) {
    uVar10 = *(undefined4 *)((uint)*(byte *)(iVar8 + 0xb5) * 4 + 0x2cd18034);
  }
  else {
    uVar10 = 0x2cb289f8;
  }
  iVar6 = iVar8 + 0xfc;
  iVar7 = iVar8 + 0xbc;
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 0xb8));
  FUN_0c12b9ac(param_1[2],0x2cb8214c,param_1[1],uVar10,*(undefined1 *)(iVar8 + 0xb4),
               *(undefined2 *)(iVar8 + 0xb6),uVar12,iVar7,iVar6);
  iVar8 = param_1[2];
  if (*(code **)(*param_1 + 0x54) == (code *)&UNK_0c4ae6b9) {
    if (0x82 < *(byte *)(param_1 + 0x27) - 10) {
      FUN_0c12b954(0x2cb31d9c);
      cVar1 = (char)param_1[0x27];
      goto joined_r0x0c3eeabe;
    }
    uVar10 = *(undefined4 *)((*(byte *)(param_1 + 0x27) - 10) * 4 + 0x2cd18040);
  }
  else {
    uVar10 = (**(code **)(*param_1 + 0x54))(param_1);
  }
  FUN_0c12b954(uVar10,iVar8);
  cVar1 = (char)param_1[0x27];
joined_r0x0c3eeabe:
  if (cVar1 == '\r') {
    func_0x0c4c8980(auStack_54,0,0x32);
    FUN_0c31adb0(0x2cb78250,auStack_54,0);
    FUN_0c12b9ac(param_1[2],0x2cb821a0,auStack_54);
  }
  return 0;
}


