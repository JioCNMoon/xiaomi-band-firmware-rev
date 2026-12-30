// FUN_0c98304c @ 0xc98304c  (thumb)

void FUN_0c98304c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined3 uStack_2f;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c1445d0(uRam200eb47c,&uStack_3c,4,0);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 == 0xb) {
      return;
    }
    FUN_0c130d20(3,0x2cca9fd0,0x2cb2f858,0x2cdb9794,*piVar3);
    return;
  }
  FUN_0c982f98(1,&uStack_3c);
  uVar9 = uStack_3c;
  uVar2 = elasticInOut(uStack_3c);
  if (uVar2 == 0) {
    uVar2 = FUN_0c983bd4(uVar9);
  }
  iVar1 = 0;
  uStack_34 = 0;
  uVar6 = uStack_3c & 0xff;
  if (uVar6 < 0x11) {
    iVar1 = 0x2cdb9740;
  }
  uStack_38 = uStack_3c;
  if (uVar6 < 0x11) {
    uVar9 = *(uint *)(iVar1 + uVar6 * 4);
  }
  if (0x10 < uVar6) {
    uVar9 = 0x2cb31d9c;
  }
  iVar5 = ((uStack_3c << 0x10) >> 0x18) * 100;
  FUN_0c130d20(4,0x2cca9ff0,0x2cb2f858,0x2cdb9794,
               *(undefined4 *)((uStack_3c >> 0x18) * 4 + 0x2cdb9784),uVar9,iVar5);
  uVar6 = uStack_38 >> 0x18;
  uVar7 = uStack_38 & 0xff;
  iVar1 = uVar6 * 0xa0;
  *(char *)(iVar1 + 0x2013e408) = (char)uVar2;
  iVar10 = uVar6 * 0xa0;
  if (uVar7 == 1) {
    lVar11 = FUN_0c223d84(iVar10 + 0x2013e380);
    if (lVar11 == 0) {
      uVar7 = 0;
    }
    if (lVar11 == 0) {
      *(uint *)(iVar1 + 0x2013e378) = uVar7;
    }
    FUN_0c2239dc(iVar10 + 0x2013e380);
    uVar2 = (uint)*(byte *)(uVar6 * 0xa0 + 0x2013e408);
  }
  else {
    if (uVar7 != 3) goto LAB_0c983140;
    FUN_0c130d20(6,0x2ccaa008,0x2cb2f858,0x2cdb9730,*(undefined4 *)(iVar1 + 0x2013e378),uVar9,iVar5)
    ;
    switch(*(undefined4 *)(iVar1 + 0x2013e378)) {
    case 3:
      *(undefined4 *)(uVar6 * 0xa0 + 0x2013e378) = 5;
      uStack_2c = uStack_34;
      _uStack_30 = CONCAT31(uStack_38._1_3_,6);
      iVar1 = FUN_0c9b626c(&uStack_30);
      if (iVar1 != 0) goto LAB_0c9831c2;
      break;
    default:
      uStack_2c = uStack_34;
      _uStack_30 = CONCAT31(uStack_38._1_3_,4);
      iVar1 = FUN_0c9b626c(&uStack_30);
      if (iVar1 == 0) {
        uStack_2c = uStack_34;
        uStack_2f = (undefined3)(uStack_38 >> 8);
        _uStack_30 = CONCAT31(uStack_2f,6);
        iVar1 = FUN_0c9b626c(&uStack_30);
        if (iVar1 == 0) {
          uStack_2c = uStack_34;
          uStack_2f = (undefined3)(uStack_38 >> 8);
          _uStack_30 = CONCAT31(uStack_2f,8);
          iVar1 = FUN_0c9b626c(&uStack_30);
          if (iVar1 == 0) {
            uStack_2c = uStack_34;
            uStack_2f = (undefined3)(uStack_38 >> 8);
            _uStack_30 = CONCAT31(uStack_2f,10);
            iVar1 = FUN_0c9b626c(&uStack_30);
            if (iVar1 == 0) {
              uVar2 = (uint)*(byte *)(uVar6 * 0xa0 + 0x2013e408);
              goto LAB_0c983140;
            }
          }
        }
      }
      *(undefined4 *)(uVar6 * 0xa0 + 0x2013e378) = 3;
      goto LAB_0c9831c2;
    case 5:
      *(undefined4 *)(uVar6 * 0xa0 + 0x2013e378) = 7;
      break;
    case 7:
      iVar1 = uVar6 * 0xa0;
      *(undefined4 *)(iVar1 + 0x2013e378) = 9;
      uStack_2c = uStack_34;
      _uStack_30 = CONCAT31(uStack_38._1_3_,10);
      iVar4 = FUN_0c9b626c(&uStack_30);
      if (iVar4 != 0) goto LAB_0c9831c2;
      uVar2 = (uint)*(byte *)(iVar1 + 0x2013e408);
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)*(undefined4 *)(iVar1 + 0x2013e378));
      goto LAB_0c983140;
    case 9:
      *(undefined4 *)(uVar6 * 0xa0 + 0x2013e378) = 0xb;
      uStack_38 = CONCAT31(uStack_38._1_3_,0xb);
      if (*(char *)(uVar6 * 0xa0 + 0x2013e408) != '\0') {
        return;
      }
      uVar8 = 0x2cca9fbc;
      goto LAB_0c98314c;
    }
    uStack_2c = uStack_34;
    uStack_2f = (undefined3)(uStack_38 >> 8);
    _uStack_30 = CONCAT31(uStack_2f,8);
    iVar1 = FUN_0c9b626c(&uStack_30);
    if (iVar1 != 0) {
LAB_0c9831c2:
      iVar1 = uVar6 * 0xa0;
      *(uint *)(iVar1 + 0x2013e370) = uStack_38;
      *(undefined4 *)(iVar1 + 0x2013e374) = uStack_34;
      uVar8 = uRam2013e924;
      *(int *)(iVar1 + 0x2013e380) = iVar10 + 0x2013e370;
      FUN_0c21bd0c(uVar8);
      FUN_0c223b84(iVar10 + 0x2013e380,&UNK_0ca42ff5,200,0,0,0);
      uVar9 = *(int *)(iVar1 + 0x2013e378) - 1;
      if (uVar9 < 0x10) {
        uVar8 = *(undefined4 *)(uVar9 * 4 + 0x2cdb96ac);
      }
      else {
        uVar8 = 0x2cca9fa0;
      }
      FUN_0c130d20(6,0x2ccaa024,0x2cb2f858,0x2cdb9730,uVar8);
      return;
    }
    uStack_2c = uStack_34;
    uStack_2f = (undefined3)(uStack_38 >> 8);
    _uStack_30 = CONCAT31(uStack_2f,10);
    iVar1 = FUN_0c9b626c(&uStack_30);
    if (iVar1 != 0) goto LAB_0c9831c2;
    uVar2 = (uint)*(byte *)(uVar6 * 0xa0 + 0x2013e408);
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)*(undefined4 *)(uVar6 * 0xa0 + 0x2013e378));
  }
LAB_0c983140:
  if (uVar2 == 0) {
    uVar2 = (uStack_38 & 0xff) - 1;
    if (uVar2 < 0x10) {
      uVar8 = *(undefined4 *)(uVar2 * 4 + 0x2cdb96ac);
    }
    else {
      uVar8 = 0x2cca9fa0;
    }
LAB_0c98314c:
    FUN_0c130d20(6,0x2ccaa03c,0x2cb2f858,0x2cdb9730,uVar8,uVar9,iVar5);
    FUN_0c981584(2,&uStack_38,1);
  }
  return;
}


