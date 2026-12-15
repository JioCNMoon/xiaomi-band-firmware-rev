// FUN_0c1c0288 @ 0xc1c0288  (thumb)

void FUN_0c1c0288(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar2 = FUN_0c19e74c();
  if (iVar2 != 0) {
    if (param_3 << 0x1f < 0) {
      FUN_0c19e154(param_1,0x2cbbd840);
      iVar2 = FUN_0c19e5e0(param_1,0xfffffffe);
      if (iVar2 != 0) {
        if (param_3 << 0x1e < 0) {
          uVar6 = 0xfffffffc;
          uVar1 = 0xfffffffd;
          iVar2 = 3;
          goto LAB_0c1c0314;
        }
        uVar6 = 0xfffffffd;
        iVar2 = 2;
LAB_0c1c02fe:
        if (param_3 << 0x1d < 0) {
          uVar7 = iVar2 + 1;
          goto LAB_0c1c02aa;
        }
LAB_0c1c02c0:
        iVar2 = *(int *)(param_1 + 0xc);
        if ((int)uVar6 < 0) {
          iVar4 = uVar6 + 1;
        }
        else {
          iVar3 = (**(int **)(param_1 + 0x14) + (uVar6 + 1) * 0x10) - iVar2;
          iVar4 = iVar3 >> 4;
          if (0 < iVar3) {
            *(int *)(param_1 + 0xc) = iVar2 + 0x10;
            *(undefined1 *)(iVar2 + 8) = 0;
            while (iVar4 = iVar4 + -1, iVar4 != 0) {
              iVar2 = *(int *)(param_1 + 0xc);
              *(int *)(param_1 + 0xc) = iVar2 + 0x10;
              *(undefined1 *)(iVar2 + 8) = 0;
            }
            iVar3 = 0;
            iVar2 = *(int *)(param_1 + 0xc);
            goto LAB_0c19d404;
          }
        }
        iVar3 = iVar4 * 0x10;
        if (iVar4 == 0) {
          iVar3 = 0;
        }
        else {
          iVar4 = (int)(short)(*(int **)(param_1 + 0x14))[8];
          if (iVar4 + 1 < 0 != SCARRY4(iVar4,1)) {
            FUN_0c1a87b4(param_1,iVar2 + iVar3,0);
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar3;
            return;
          }
        }
LAB_0c19d404:
        *(int *)(param_1 + 0xc) = iVar2 + iVar3;
        return;
      }
    }
    else if (param_3 << 0x1e < 0) {
      uVar6 = 0xfffffffd;
      uVar1 = 0xfffffffe;
      iVar2 = 2;
LAB_0c1c0314:
      FUN_0c19e154(param_1,0x2cbbd848);
      iVar4 = FUN_0c19e5e0(param_1,uVar1);
      if (iVar4 != 0) goto LAB_0c1c02fe;
    }
    else {
      uVar6 = 0xfffffffe;
      uVar7 = 2;
LAB_0c1c02aa:
      FUN_0c19e154(param_1,0x2cbbd85c);
      iVar2 = FUN_0c19e5e0(param_1,uVar6);
      if (iVar2 != 0) {
        uVar6 = ~uVar7;
        goto LAB_0c1c02c0;
      }
    }
  }
  iVar2 = FUN_0c19d6c0();
  if (iVar2 == 5) {
    return;
  }
  uVar1 = FUN_0c19d740(param_1,5);
  iVar2 = FUN_0c19e74c();
  if (iVar2 != 0) {
    FUN_0c19e154(param_1,0x2cbbcd08);
    iVar2 = FUN_0c19e5e0(param_1,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffd);
    }
    else {
      FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      if (iVar2 == 4) {
        uVar5 = FUN_0c19dd60(param_1,0xffffffff,0);
        goto FUN_0c19fc20;
      }
    }
  }
  iVar2 = FUN_0c19d6c0(param_1,param_2);
  if (iVar2 == 2) {
    uVar5 = 0x2cbbccf8;
  }
  else {
    uVar5 = FUN_0c19d6c0(param_1,param_2);
    uVar5 = FUN_0c19d740(param_1,uVar5);
  }
FUN_0c19fc20:
  uVar1 = FUN_0c19e1b0(param_1,0x2cbbcd10,uVar1,uVar5);
  iVar2 = FUN_0c1a5a10(param_1,0,auStack_84);
  if (iVar2 != 0) {
    FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
    iVar2 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if ((iVar2 == 0) && (param_2 = param_2 + -1, param_2 == 0)) {
      FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,uVar1);
    }
    else {
      if (iStack_80 == 0) {
        iVar2 = FUN_0c19fa08(param_1,auStack_84);
        if (iVar2 == 0) {
          iStack_80 = 0x2cd72bec;
        }
        else {
          iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
        }
      }
      FUN_0c19fbac(param_1,0x2cbbccd8,param_2,iStack_80,uVar1);
    }
    return;
  }
  FUN_0c19fbac(param_1,0x2cbbcca0,param_2,uVar1);
  return;
}


