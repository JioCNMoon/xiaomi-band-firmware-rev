// FUN_0c3c90d8 @ 0xc3c90d8  (thumb)

byte FUN_0c3c90d8(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int **ppiVar8;
  byte bVar9;
  int **ppiVar10;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  int aiStack_8c [2];
  short sStack_84;
  undefined2 uStack_82;
  undefined1 uStack_80;
  int iStack_6c;
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_54;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (((param_1 != 0) && (param_2 != (char *)0x0)) && (iVar3 = FUN_0c3c8f8c(), iVar3 != 0)) {
    if (*param_2 == '\0') {
      *(int *)(param_2 + 8) = iVar3;
      bVar9 = *(byte *)(iVar3 + 0x4c) & 1;
      if ((*(byte *)(iVar3 + 0x4c) & 1) == 0) {
        return 1;
      }
      if (*(code **)(iVar3 + 0x50) != (code *)0x0) {
        (**(code **)(iVar3 + 0x50))(param_2);
        return bVar9;
      }
      iVar7 = FUN_0c1bbcd8();
      cVar1 = param_2[0xc];
      piStack_98 = (int *)(*(byte *)(iVar3 + 200) & 1);
      if ((*(byte *)(iVar3 + 200) & 1) != 0) {
        return 1;
      }
      if (cVar1 != '6') {
        if (cVar1 == '\x02') {
          FUN_0c1b9f2c(uRam200bf388,&iStack_6c);
          nfccard_add_more_byd_key_success(iVar3,(int)(short)iStack_6c);
          return bVar9;
        }
        if (cVar1 != '\b') {
          return 1;
        }
        iStack_6c = iVar3;
        iStack_4c = iVar7;
        iStack_48 = iVar7;
        if (iVar7 < 0x71) {
          FUN_0c1d9218(&iStack_6c);
          uStack_44 = 0;
          puStack_68 = &UNK_0c432f41;
          puStack_5c = &UNK_0c432be7;
          puStack_54 = (undefined *)0x0;
          uStack_40 = FUN_0c1d79bc(0x960,iVar7,0);
        }
        else {
          FUN_0c1d9218(&iStack_6c);
          puStack_54 = &UNK_0c4471c9;
          uStack_44 = 0x150;
          puStack_68 = &UNK_0c432f41;
          puStack_5c = &UNK_0c432be7;
          uStack_40 = FUN_0c1d79bc(0x960,iVar7);
        }
        uStack_3c = 0;
        FUN_0c1dbb58(&iStack_6c);
        healthStepCountDigit2(&UNK_0c432f41);
        return bVar9;
      }
      piStack_a4 = piStack_98;
      piStack_a0 = piStack_98;
      piStack_9c = piStack_98;
      func_0x0c4349c0(aiStack_8c,piStack_98,0x20);
      piStack_94 = piStack_98;
      piStack_90 = piStack_98;
      func_0x0c4349c0(&iStack_6c,piStack_98,0x20);
      if (*(int *)(iVar3 + 0x70) == 0) {
        FUN_0c3ba874(aiStack_8c);
        aiStack_8c[0] = 0xff0000;
        sStack_84 = -0xee;
        iVar7 = watch_stress(iVar3,0);
        if (iVar7 == 1) {
          sStack_84 = -sStack_84;
        }
        uStack_82 = 0;
        uStack_80 = 3;
        piStack_a4 = (int *)&UNK_0c43b369;
        ppiVar10 = &piStack_a4;
        piStack_a0 = aiStack_8c;
      }
      else {
        ppiVar10 = (int **)(iVar3 + 0x70);
      }
      if (*(int *)(iVar3 + 0x9c) == 0) {
        FUN_0c3ba874(&iStack_6c);
        iStack_6c = 0xff;
        sVar2 = 0;
        uStack_64 = 0x1500000;
        iVar7 = watch_stress(iVar3,0);
        if (iVar7 == 1) {
          sVar2 = uStack_64._2_2_;
        }
        ppiVar8 = &piStack_98;
        if (iVar7 == 1) {
          uStack_64 = CONCAT22(-sVar2,(undefined2)uStack_64);
        }
        uStack_60 = 3;
        piStack_98 = (int *)&UNK_0c43b369;
        piStack_94 = &iStack_6c;
      }
      else {
        ppiVar8 = (int **)(iVar3 + 0x9c);
      }
      ppiVar8[2] = (int *)&UNK_0c4471b9;
      FUN_0c1be9dc(iVar3,0xfffffe20);
      FUN_0c3c8e04(iVar3,ppiVar10,ppiVar8);
      return bVar9;
    }
    if (*param_2 == '\x03') {
      *(int *)(param_2 + 8) = iVar3;
      if (*(int *)(param_2 + 4) == 2) {
        if ((*(code **)(iVar3 + 0x54) != (code *)0x0) &&
           (iVar3 = (**(code **)(iVar3 + 0x54))(param_2), iVar3 != 0)) {
          return 1;
        }
        uVar6 = **(uint **)(param_2 + 0xc);
        if (uVar6 < 0xe) {
          if (10 < uVar6) {
            return 1;
          }
        }
        else if (uVar6 == 0x1000003) {
          FUN_0c3c90b8();
          return 1;
        }
      }
      else if (*(int *)(param_2 + 4) == 3) {
        sVar2 = interconnect_state_clear(param_1);
        iVar7 = (int)(short)(sVar2 + -1);
        iVar3 = iVar7;
        for (; -1 < iVar7; iVar7 = (int)(short)((short)iVar7 + -1)) {
          puVar4 = (undefined4 *)FUN_0c1c073c(param_1,iVar3);
          if (((puVar4 != (undefined4 *)0x0) &&
              (iVar5 = FUN_0c474846(*puVar4,0x2c6ed1e8), iVar5 != 0)) &&
             ((code *)puVar4[0x16] != (code *)0x0)) {
            (*(code *)puVar4[0x16])(param_2);
          }
          iVar3 = iVar3 + -1;
        }
      }
    }
  }
  return 0;
}


