// FUN_0c358940 @ 0xc358940  (thumb)

undefined4 FUN_0c358940(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint extraout_r1;
  undefined4 uVar7;
  int unaff_r4;
  
  uVar6 = uRam20101de8;
  iVar1 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar1 == 0) {
LAB_0c35898a:
      iVar2 = FUN_0c359514(param_1,param_2);
      if (iVar2 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0x171,0);
        if (unaff_r4 == 0) {
          return uRam20101de8;
        }
        iVar1 = FUN_0c367338(7);
        if (iVar1 != 0) {
          uVar6 = FUN_0c348ff4(0);
          if (0x17 < (extraout_r1 & 0xffff)) {
            FUN_0ca4ef40(7,0,0x2cbfc9dc,uVar6);
            return 0;
          }
          FUN_0ca4ef40(7,0,0x2cbfc9dc,uVar6);
        }
        switch(extraout_r1) {
        case 0xf:
          FUN_0c360ee8(0);
          break;
        default:
          return 0;
        case 0x11:
          FUN_0c348fb0(0,0x2cda00b4);
          break;
        case 0x13:
        case 0x15:
          break;
        }
        return 1;
      }
      FUN_0c347f98(uRam20101de8,iVar2);
      iVar1 = FUN_0c359958(iVar2);
joined_r0x0c3589ba:
      if (iVar1 != 0) {
        iVar1 = FUN_0c359dd0(iVar2,0x100);
        if (iVar1 == 0) {
          *param_3 = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
        }
        else {
          puVar5 = (undefined4 *)FUN_0c359974(iVar2);
          uVar6 = puVar5[1];
          uVar3 = puVar5[2];
          uVar7 = puVar5[3];
          *param_3 = *puVar5;
          param_3[1] = uVar6;
          param_3[2] = uVar3;
          param_3[3] = uVar7;
        }
        return 0;
      }
      return 1;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 0)) {
      unaff_r4 = iVar1;
      if (iVar2 != 0) {
        iVar1 = FUN_0c359958(iVar2);
        goto joined_r0x0c3589ba;
      }
      goto LAB_0c35898a;
    }
    iVar1 = FUN_0c347f5c(uVar6,iVar1);
    unaff_r4 = iVar1;
  } while( true );
}


