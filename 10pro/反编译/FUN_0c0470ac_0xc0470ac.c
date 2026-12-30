// FUN_0c0470ac @ 0xc0470ac  (thumb)

void FUN_0c0470ac(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  func_0x0c04cbb4();
  uVar1 = FUN_0c048dec(param_3);
  uVar2 = FUN_0c048dec(param_3);
  uVar3 = FUN_0c048dec(param_3);
  uVar4 = FUN_0c048dec(param_3);
  param_2 = param_2 & 0xff0000;
  uVar4 = uVar4 & 0x10;
  if ((uVar1 & 4) == 0) {
    if ((param_2 != 0xf0000) && (param_2 != 0)) goto LAB_0c047120;
    if (param_3 != 0xff) {
      if (uVar4 != 0) {
        FUN_0c046f08(param_1);
      }
      if ((uVar2 & 2) == 0) {
        func_0x0c04cbb4(param_1);
        return;
      }
      goto LAB_0c0471a2;
    }
    iVar5 = func_0x0c04cf3c(param_1);
    if (iVar5 == 0) {
      if (uVar4 == 0) {
        func_0x0c04cc74(param_1);
        func_0x0c04cbb4(param_1);
        goto LAB_0c047142;
      }
LAB_0c0471d8:
      FUN_0c046f08(param_1);
    }
    else {
      func_0x0c04ce84();
      if (uVar4 != 0) goto LAB_0c0471d8;
    }
LAB_0c0471de:
    func_0x0c04cc74(param_1);
    func_0x0c04cbb4(param_1);
  }
  else {
    if ((param_2 == 0xf0000) || (param_2 == 0)) {
      CURLOPT_FTPPORT(param_1,0x2d,0);
      func_0x0c04ce84(param_1);
      iVar5 = func_0x0c04cf3c(param_1);
      if (iVar5 != 0) {
        func_0x0c04ce84();
      }
      if (uVar4 != 0) {
        FUN_0c046f08(param_1);
      }
    }
    else {
      aiStack_2c[0] = 0;
      iVar5 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),2,aiStack_2c);
      if (iVar5 == 1) {
        iStack_34 = aiStack_2c[0];
      }
      else {
        iStack_34 = FUN_0c048ca8(2);
      }
      if (iStack_34 != 0x200007d1) {
        iStack_30 = 0;
        iVar5 = FUN_0c0464a4(param_1,*(undefined2 *)(param_1 + 0x30),1,&iStack_30);
        if (iVar5 == 1) {
          aiStack_2c[0] = iStack_30;
        }
        else {
          aiStack_2c[0] = FUN_0c048ca8(1);
        }
        if (aiStack_2c[0] != 0x200007d1) goto LAB_0c047120;
      }
      CURLOPT_FTPPORT(param_1,0x2d,0);
      func_0x0c04ce84(param_1);
    }
LAB_0c047120:
    if (param_3 == 0xff) goto LAB_0c0471de;
    if ((uVar2 & 2) == 0) {
      func_0x0c04cbb4(param_1);
      if ((uVar3 & 1) == 0) {
        return;
      }
      if ((uVar1 & 4) == 0) {
        return;
      }
    }
    else {
LAB_0c0471a2:
      func_0x0c04cc74(param_1);
      func_0x0c04cbb4(param_1);
      if ((uVar3 & 1) == 0) {
        return;
      }
    }
  }
  if (param_2 == 0x10000) {
    return;
  }
LAB_0c047142:
  iVar5 = func_0x0c04cc6c(param_1);
  if (iVar5 != 0) {
    iVar7 = 0;
    do {
      uVar6 = *(undefined4 *)(**(int **)(param_1 + 8) + iVar7 * 4);
      iVar7 = iVar7 + 1;
      func_0x0c04cbb4(uVar6);
      CURLOPT_FTPPORT(uVar6,0x2d,0);
      func_0x0c04cbb4(uVar6);
      FUN_0c046560(uVar6);
    } while (iVar5 != iVar7);
  }
  return;
}


