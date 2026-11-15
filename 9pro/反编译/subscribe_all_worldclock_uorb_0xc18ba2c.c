// subscribe_all_worldclock_uorb @ 0xc18ba2c  (thumb)

void subscribe_all_worldclock_uorb(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  int unaff_r7;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c671ec2,0x2c6710ab,0x2c671eb0);
  }
  else {
    func_0x0c06b0e8(6,0x2c671eda,0x2c6710ab,0x2c671eb0);
    iVar2 = func_0x0c2fe30c();
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c671efd,0x2c6710ab);
      bVar1 = false;
      iVar6 = -1;
    }
    else {
      iVar6 = func_0x0c2fe30c();
      if (iVar6 < 0) {
        func_0x0c06b0e8(3,0x2c671f0f,0x2c6710ab);
        bVar1 = false;
      }
      else {
        iVar3 = *(int *)(unaff_r7 + 4);
        iVar4 = *(int *)(unaff_r7 + 0xc);
        if (iVar3 <= *(int *)(unaff_r7 + 0xc)) {
          iVar4 = iVar3;
        }
        iVar5 = 0;
        *(int *)(unaff_r7 + 8) = iVar4;
        if (*(int *)(unaff_r7 + 0xc) < iVar3) {
          iVar4 = 1;
        }
        else {
          iVar4 = *(int *)(unaff_r7 + 8) + -1;
        }
        if (iVar3 <= *(int *)(unaff_r7 + 0xc)) {
          *(int *)(unaff_r7 + 8) = iVar4;
        }
        FUN_0c18b6c0();
        func_0x0c2fe1f4(iVar6,extraout_r1,0,0);
        func_0x0c2ff0fc(iVar6,unaff_r5 + 4,0x18);
        func_0x0c2ff0fc(iVar6,*(undefined4 *)(unaff_r5 + 0x28));
        func_0x0c2fe1f4(iVar2,extraout_r1_00,0x18,0);
        for (; iVar5 < *(int *)(unaff_r7 + 8); iVar5 = iVar5 + 1) {
          func_0x0c2ff458(iVar2);
          func_0x0c2ff0fc(iVar6);
        }
        bVar1 = true;
      }
    }
    FUN_0c17fdac();
    if (0 < iVar2) {
      func_0x0c2fdba4(iVar2);
    }
    if (0 < iVar6) {
      func_0x0c2fdba4(iVar6);
    }
    if (bVar1) {
      func_0x0c064a70();
      func_0x0c2ff490();
    }
  }
  return;
}


