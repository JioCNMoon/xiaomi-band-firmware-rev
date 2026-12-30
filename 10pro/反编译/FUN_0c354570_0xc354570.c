// FUN_0c354570 @ 0xc354570  (thumb)

undefined4 FUN_0c354570(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  int iVar3;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x24), iVar3 == 0)) {
    FUN_0c124180(0x2cb6f0e8,0x77c,0);
  }
  else {
    FUN_0c130d20(6,0x2cb6f2bc);
    if (0xee4 < param_3) goto LAB_0c3546c2;
    if (0xee0 < param_3) {
      switch(param_3) {
      case 0xee2:
        goto code_r0x0c354610;
      case 0xee3:
        if (*(char *)(iVar3 + 0x1088) == '\0') {
          return 0;
        }
        FUN_0c130d20(6,0x2cb6f398,0x2cd0bbf4,1,bRam20108fea);
        uStack_1c = 0;
        uStack_20 = 0;
        if (bRam20108fea == 0) {
          uStack_1c = 0x4080;
          uStack_20 = 0x10040801;
        }
        else if (bRam20108fea - 1 < 2) {
          uStack_20 = 0x448811;
        }
        bRam201088d8 = *(byte *)(param_1 + 0x34);
        uVar2 = *(uint *)(param_1 + 0x30);
        if (3 < bRam201088d8) {
          return 0;
        }
        uStack_21 = 0;
        rock_climbing(uRam20108fdc,2,&uStack_21);
        if (bRam20108fea - 1 < 2) {
          create_canvas(*(undefined1 *)((int)&uStack_20 + (uint)bRam20108fe9),
                        (uint)((int)((ulonglong)uVar2 * 0x51eb851f >> 0x20) << 0x10) >> 0x18);
        }
        else {
          pr_chart_canvas();
        }
        *(undefined4 *)(iVar3 + 0x1078) = *(undefined4 *)(iVar3 + 0x1064);
        *(char *)(iVar3 + 0x1086) = *(char *)(iVar3 + 0x1086) + '\x01';
        *(undefined4 *)(iVar3 + 0x1064) = 80000;
        FUN_0c14a59c(0,iVar3 + 0x130,&UNK_0c41634d,iVar3,800);
        return 0;
      case 0xee4:
        if (*(char *)(param_1 + 0x35) == '\0') {
          return 0;
        }
        if (*(char *)(iVar3 + 0x1088) == '\0') {
          return 0;
        }
        q0FR(0,iVar3 + 0x130);
        pressure_tag();
        cVar1 = *(char *)(iVar3 + 0x1086);
        if (cVar1 == '\0') {
          *(undefined4 *)(iVar3 + 0x1064) = *(undefined4 *)(iVar3 + 0x1078);
        }
        else {
          *(char *)(iVar3 + 0x1086) = cVar1 + -1;
          *(undefined4 *)(iVar3 + 0x1064) = *(undefined4 *)(iVar3 + 0x1078);
          if (cVar1 != '\x01') {
            return 0;
          }
        }
        uStack_20 = CONCAT31(uStack_20._1_3_,1);
        rock_climbing(uRam20108fdc,2,&uStack_20);
        return 0;
      default:
        if (*(char *)(iVar3 + 0x1088) != '\0') {
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x1088) = 1;
        if (*(char *)(iVar3 + 0x1086) == '\0') {
          return 0;
        }
        FUN_0c130d20(6,0x2cb6f378);
        return 0;
      }
    }
    if (param_3 == 0xa7f) {
      *param_4 = 0xbb65;
      FUN_0c130d20(6,0x2cb6f3b8);
      return 0;
    }
    unaff_r4 = param_3;
    unaff_r6 = param_4;
    if (param_3 < 0xa80) {
      if (param_3 == 0x30a) {
        FUN_0c130d20(6,0x2cb6e27c,0x30a);
        return 0;
      }
      if (param_3 == 0xa6f) {
        if (*(char *)(iVar3 + 0x1088) == '\0') {
          return 0xffffffea;
        }
        *(int *)(param_1 + 0x30) = param_4[1] * 1000;
        FUN_0c130d20(6,0x2cb6f348);
        return 0;
      }
      goto LAB_0c3546c2;
    }
  }
  if (unaff_r4 == 0xae0) {
    bRam20108fea = *(undefined1 *)((int)unaff_r6 + 1);
    FUN_0c130d20(6,0x2cb6f2e8);
    bRam20108fe9 = *(byte *)unaff_r6;
    FUN_0c135d0c(0x32);
    FUN_0c130d20(6,0x2cb6f30c,*(undefined1 *)((int)unaff_r6 + 1),bRam20108fea,bRam20108fe9);
    return 0;
  }
LAB_0c3546c2:
  FUN_0c130d20(3,0x2cb6e294,0x2cd0bbe4);
  return 0xffffffea;
code_r0x0c354610:
  if (*(char *)(iVar3 + 0x1088) == '\0') {
    return 0;
  }
  *(undefined1 *)(iVar3 + 0x1088) = 0;
  if (*(char *)(iVar3 + 0x1086) == '\0') {
    return 0;
  }
  FUN_0c130d20(6,0x2cb6f388);
  return 0;
}


