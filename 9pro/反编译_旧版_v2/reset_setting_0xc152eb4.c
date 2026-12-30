// reset_setting @ 0xc152eb4  (thumb)

ulonglong reset_setting(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  
  uVar5 = param_3;
  uVar14 = param_4;
  if (param_5 == 0) {
    uVar12 = 200;
    uVar8 = FUN_0c14ec14();
    if ((int)(uVar8 >> 0x20) == 6) {
      return uVar8;
    }
  }
  else {
    param_5 = 0;
    uVar12 = 0xd3;
    uVar8 = FUN_0c14ec14();
    iVar3 = (int)(uVar8 >> 0x20);
    if (iVar3 == 6) {
      return uVar8;
    }
    if (iVar3 - 2U < 2) {
      uVar12 = 0;
      uVar5 = param_3;
      uVar14 = param_4;
      uVar8 = FUN_0c14ec14(param_1,iVar3,param_3,param_4,200);
      iVar3 = (int)(uVar8 >> 0x20);
      if (iVar3 == 6) {
        return uVar8;
      }
      iVar13 = iVar3;
      uVar9 = FUN_0c152e74(param_1,iVar3,param_3,param_4,uVar8,uVar5,uVar14,uVar12);
      iVar4 = (int)(uVar9 >> 0x20);
      piVar1 = (int *)uVar9;
      FUN_0c14c0d0(param_1,iVar4,(int)uVar8,iVar3);
      if (iVar4 == 6) {
        return uVar9;
      }
      uVar8 = FUN_0c14ec14(param_1,extraout_r1,piVar1,iVar4,0x6c,iVar13,uVar9,0);
      iVar3 = (int)(uVar8 >> 0x20);
      if (iVar3 == 6) {
        uVar5 = 6;
        uVar10 = 0x600000000;
      }
      else {
        uVar10 = FUN_0c14dd54(param_1,0x30);
        iVar13 = (int)(uVar10 >> 0x20);
        if (iVar13 == 6) {
          FUN_0c14c0d0(param_1,6,(int)uVar8,iVar3);
          uVar5 = extraout_r1_00;
        }
        else {
          uVar11 = FUN_0c14e194(param_1,0x10);
          uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
          puVar2 = (ulonglong *)uVar11;
          if (puVar2 == (ulonglong *)0x0) {
            FUN_0c14c0d0(param_1,uVar5,(int)uVar10,iVar13);
            FUN_0c14c0d0(param_1,extraout_r1_01,(int)uVar8,iVar3);
            uVar5 = 0;
            uVar10 = 0x600000000;
          }
          else {
            if (0xfffffff4ffffffff < uVar9) {
              *piVar1 = *piVar1 + 1;
            }
            *puVar2 = uVar9;
            puVar2[1] = uVar8;
            if (iVar13 == -1) {
              *(ulonglong **)((int)uVar10 + 0x28) = puVar2;
            }
          }
        }
      }
      FUN_0c14c0d0(param_1,uVar5,piVar1,iVar4);
      return uVar10;
    }
  }
  uVar6 = (undefined4)(uVar8 >> 0x20);
  uVar7 = (undefined4)uVar8;
  uVar11 = FUN_0c152312(param_1,uVar6,uVar7,uVar6,uVar12);
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    FUN_0c14c0d0(param_1,uVar12,uVar7,uVar6);
    uVar8 = FUN_0c14d222(param_1,0x2c661579);
  }
  else {
    uVar8 = FUN_0c152e74(param_1,uVar12,param_3,param_4,uVar8,uVar5,uVar14,param_5);
    FUN_0c14c0d0(param_1,(int)(uVar8 >> 0x20),uVar7,uVar6);
  }
  return uVar8;
}


