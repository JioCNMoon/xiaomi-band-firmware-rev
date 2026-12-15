// FUN_0c7ca750 @ 0xc7ca750  (thumb)

void FUN_0c7ca750(undefined4 param_1,undefined4 param_2)

{
  undefined3 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c7cc768();
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x54) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde61b4);
    return;
  }
  uVar3 = func_0x0c596428(param_2);
  uVar4 = FUN_0c5f480c();
  if (uVar3 != 0) {
    if (uVar4 == 0) {
      uVar10 = 0x2cbd9654;
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = uVar3;
      }
      uVar11 = FUN_0ca9d318(uVar5);
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar10 = (undefined4)uVar11;
      uVar11 = FUN_0ca9d338(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar9 = (undefined4)uVar11;
      uVar11 = FUN_0ca9d40c(uVar9,uVar8,0xcccccccd,0x3feccccc);
      iVar6 = FUN_0ca9d92c(uVar10,uVar7,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      if (iVar6 == 0) {
        uVar11 = FUN_0ca9d40c(uVar9,uVar8,0x9999999a,0x3fe99999);
        iVar6 = FUN_0ca9d92c(uVar10,uVar7,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        if (iVar6 == 0) {
          uVar11 = FUN_0ca9d40c(uVar9,uVar8,0x66666666,0x3fe66666);
          iVar6 = FUN_0ca9d92c(uVar10,uVar7,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          if (iVar6 == 0) {
            uVar11 = FUN_0ca9d40c(uVar9,uVar8,0x33333333,0x3fe33333);
            iVar6 = FUN_0ca9d92c(uVar10,uVar7,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
            if (iVar6 == 0) {
              uVar11 = FUN_0ca9d40c(uVar9,uVar8,0,0x3fe00000);
              iVar6 = FUN_0ca9d92c(uVar10,uVar7,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
              if (iVar6 == 0) {
                uVar10 = 0x2cc9ba34;
                uVar9 = 0;
              }
              else {
                uVar10 = FUN_0ca41974(0x2cc9efac,iVar6);
                uVar9 = 1;
              }
            }
            else {
              uVar10 = FUN_0ca41974(0x2cc9ef9c);
              uVar9 = 2;
            }
          }
          else {
            uVar10 = FUN_0ca41974(0x2cc9ef8c);
            uVar9 = 3;
          }
        }
        else {
          uVar10 = FUN_0ca41974(0x2cc9ef7c);
          uVar9 = 4;
        }
      }
      else {
        uVar10 = FUN_0ca41974(0x2cc9ef6c);
        uVar9 = 5;
      }
      FUN_0c7ac954(*(undefined4 *)(iVar2 + 0x54),uVar9);
    }
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca46938(&uStack_38,0x10,0x2cc355d4,uVar3);
    FUN_0c7ac76c(*(undefined4 *)(iVar2 + 0x54),&uStack_38);
    FUN_0c7ac8c4(*(undefined4 *)(iVar2 + 0x54),uVar10);
    return;
  }
  FUN_0c7ac76c(*(undefined4 *)(iVar2 + 0x54),0x2cbd9654);
  FUN_0c7ac8c4(*(undefined4 *)(iVar2 + 0x54),0x2cc9ba34);
  iVar2 = *(int *)(iVar2 + 0x54);
  if (iVar2 != 0) {
    iVar6 = func_0x0c596168(iVar2,0x2cde448c);
    if ((iVar6 != 0) && (iVar6 = func_0x0c597210(iVar2,1), iVar6 != 0)) {
      FUN_0c7acbe4(iVar6,0);
      iVar6 = func_0x0c596168(iVar2,0x2cde448c);
      if ((iVar6 != 0) &&
         ((iVar2 = func_0x0c597210(iVar2,0), iVar2 != 0 &&
          (iVar2 = func_0x0c597210(iVar2,2), iVar2 != 0)))) {
        uVar1 = FUN_0c7acc38(0);
        (*(code *)0x2c5bb5)(iVar2,uVar1,0);
        return;
      }
    }
    return;
  }
  return;
}


