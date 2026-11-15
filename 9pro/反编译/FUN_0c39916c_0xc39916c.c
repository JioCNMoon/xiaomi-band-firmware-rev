//  @ 0xc39916c  (thumb)

undefined4 FUN_0c39916c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  byte abStack_24 [4];
  uint uStack_20;
  
  if (*(int *)(param_1 + 4) != 0) {
    bVar1 = *(byte *)(param_2 + 1);
    bVar2 = *(byte *)(param_1 + 8);
    if ((bVar1 & 1) == 0) {
      uVar8 = (uint)(bVar1 >> 1);
    }
    else {
      uVar8 = param_2[2];
    }
    if ((bVar2 & 1) == 0) {
      uVar10 = (uint)(bVar2 >> 1);
    }
    else {
      uVar10 = *(uint *)(param_1 + 0xc);
    }
    if (uVar10 == uVar8) {
      if ((bVar1 & 1) == 0) {
        pcVar4 = (char *)((int)param_2 + 5);
      }
      else {
        pcVar4 = (char *)param_2[3];
      }
      if ((bVar2 & 1) == 0) {
        iVar6 = param_1 + 9;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x10);
      }
      if ((bVar1 & 1) == 0) {
        pcVar7 = (char *)(iVar6 + -1);
        pcVar9 = pcVar4 + uVar8;
        for (; pcVar4 != pcVar9; pcVar4 = pcVar4 + 1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar4 != *pcVar7) goto LAB_0c3991ce;
        }
      }
      else {
        iVar6 = func_0x0c06ee02();
        if (iVar6 != 0) goto LAB_0c3991ce;
      }
      if (param_2[4] == *(int *)(param_1 + 0x14)) {
        return 1;
      }
    }
  }
LAB_0c3991ce:
  func_0x0c4349c0(&iStack_30,0,0xc);
  uStack_28 = *param_2;
  uStack_2c = param_2[4];
  if ((int)((uint)*(byte *)(param_2 + 1) << 0x1f) < 0) {
    iVar6 = param_2[3];
  }
  else {
    iVar6 = (int)param_2 + 5;
  }
  iStack_30 = iVar6;
  if ((int)((uint)*(ushort *)((int)param_2 + 0x12) << 0x1e) < 0) {
    uVar5 = func_0x0c434888(iVar6);
    func_0x0c0781a8(abStack_24,iVar6,uVar5);
    if (-1 < (int)((uint)abStack_24[0] << 0x1f)) {
      uStack_20 = (uint)(abStack_24[0] >> 1);
    }
    if (uStack_20 == 0xe) {
      iVar6 = func_0x0c4593c0(abStack_24,0x2c744b97);
      bVar3 = iVar6 == 0;
    }
    else {
      bVar3 = false;
    }
    func_0x0c0761d8(abStack_24);
    if (bVar3) {
      FUN_0c398e48(1,0x2c6ccfb2,0x2c744bb6,0x2c744ba6);
      iStack_30 = 0x2c744ba6;
      uStack_2c = uStack_2c & 0xfffdffff;
    }
  }
  if ((short)uStack_2c == 0) {
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x1e);
    FUN_0c398e48(1,0x2c6ccfb2,0x2c744bd2);
  }
  iVar6 = func_0x0c1e65f0(iStack_30,uStack_2c & 0xffff,uStack_2c._2_2_);
  if ((iVar6 == 0) || (iVar6 == 0x2c681730)) {
    FUN_0c398e48(1,0x2c6ccfb2,0x2c744bf8,iStack_30,uStack_2c & 0xffff,uStack_2c >> 0x10);
    FUN_0c398e48(1,0x2c6ccfb2,0x2c744c22,0x2c744b97);
    iVar6 = func_0x0c1e65f0(0x2c744b97,uStack_2c & 0xffff,uStack_2c._2_2_);
    if (iVar6 == 0) {
      FUN_0c398e48(2,0x2c6ccfb2,0x2c744c42);
      return 0;
    }
  }
  FUN_0c398988(param_1);
  *(int *)(param_1 + 4) = iVar6;
  *(short *)(param_1 + 0x14) = (short)uStack_2c;
  func_0x0c477d7a(param_1 + 8,param_2 + 1);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x12);
  return 1;
}


