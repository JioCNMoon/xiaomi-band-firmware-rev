// FUN_0c1efe04 @ 0xc1efe04  (thumb)

void FUN_0c1efe04(uint param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0x12;
  }
  if (cRam200fe7a0 != '\0') {
    if (param_1 == uRam200fe7cc) {
      iVar7 = 0;
      goto LAB_0c1eff56;
    }
    if (param_1 == uRam200fe7fc) {
      iVar7 = 0;
      goto LAB_0c1efe60;
    }
  }
  uVar6 = uRam200fe854;
  if (cRam200fe828 != '\0') goto code_r0x0c1efefe;
LAB_0c1efe20:
  if (cRam200fe8b0 != '\0') {
    if (param_1 == uRam200fe8dc) {
      iVar7 = 2;
      goto LAB_0c1eff56;
    }
    if (param_1 == uRam200fe90c) {
      iVar7 = 2;
      goto LAB_0c1efe60;
    }
  }
  if (cRam200fe938 != '\0') {
    if (param_1 == uRam200fe964) {
      iVar7 = 3;
      goto LAB_0c1eff56;
    }
    if (param_1 == uRam200fe994) {
      iVar7 = 3;
      goto LAB_0c1efe60;
    }
  }
  if (cRam200fe9c0 != '\0') {
    if (param_1 == uRam200fe9ec) {
      iVar7 = 4;
      goto LAB_0c1eff56;
    }
    if (param_1 == uRam200fea1c) {
      iVar7 = 4;
LAB_0c1efe60:
      iVar2 = 1;
      do {
        iVar7 = iVar7 * 0x88 + iVar2 * 0x30;
        *(undefined8 *)(iVar7 + 0x200fe7f0) = *(undefined8 *)(param_2 + -0x14);
        if ((*(char *)(iVar7 + 0x200fe7d8) != '\0') && (*(code **)(param_2 + -0xc) != (code *)0x0))
        {
          (**(code **)(param_2 + -0xc))(iVar5,*(undefined4 *)(param_2 + -8));
        }
        uVar6 = (uint)bRam200fea48;
        if (uVar6 == 0) {
LAB_0c1efe96:
          FUN_0ca57f88(param_2 + -0x1c);
          uVar8 = FUN_0c1de068();
          uVar3 = (uint)uVar8;
          uVar6 = (int)((ulonglong)uVar8 >> 0x20) - iRam200fea5c;
          uVar1 = CONCAT44(uRam200fea68._4_4_,(int)uRam200fea68);
          if (uVar6 != uVar3 < uRam200fea58 ||
              uVar6 - (uVar3 < uRam200fea58) < (uint)(100 < uVar3 - uRam200fea58)) {
            if (iRam200fea64 != 0) {
              uVar8 = CONCAT44(uRam200fea68._4_4_,(int)uRam200fea68);
            }
            uRam200fea68._0_4_ = (int)uVar8;
            iVar5 = uVar3 - (int)uRam200fea68;
            iRam200fea64 = iRam200fea64 + 1;
            uVar1 = uVar8;
            if (5000 < iVar5) {
              uRam200fea68 = uVar8;
              FUN_0ca4ef40(3,0,0x2cbd28a0,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b904,iRam200fea64,uRam200fea60
                           ,iVar5);
              uVar1 = 0;
              uRam200fea60 = 0;
              iRam200fea64 = 0;
            }
          }
          goto LAB_0c1efe4c;
        }
        iVar7 = *(int *)(param_2 + -4);
        if (iRam200fea4c != 0) {
LAB_0c1eff6a:
          iVar5 = FUN_0c278a10(iRam200fea4c);
          if (iVar5 == 0) {
            FUN_0c280bc0(iRam200fea4c,&UNK_0c1f0485,2000,0,2000,0);
          }
          iRam200fea50 = iRam200fea50 + iVar7;
          goto LAB_0c1efe96;
        }
        iVar5 = FUN_0ca57fd4(0x60);
        iRam200fea4c = iVar5;
        if (iVar5 != 0) {
          uVar4 = FUN_0c1d9534();
          FUN_0c2809d0(uVar4,iRam200fea4c);
          goto LAB_0c1eff6a;
        }
        uVar8 = FUN_0ca3dfe4(0x2cbd2868,0x78);
        param_2 = (int)((ulonglong)uVar8 >> 0x20);
        param_1 = (int)uVar8 + 0xbc;
code_r0x0c1efefe:
        if (param_1 != uVar6) goto code_r0x0c1eff02;
        iVar7 = 1;
LAB_0c1eff56:
        iVar2 = 0;
      } while( true );
    }
  }
  FUN_0ca4ef40(3,0,0x2cbd2848,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b934);
  uVar1 = CONCAT44(uRam200fea68._4_4_,(int)uRam200fea68);
LAB_0c1efe4c:
  uRam200fea68._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200fea68._0_4_ = (int)uVar1;
  return;
code_r0x0c1eff02:
  if (param_1 != uRam200fe884) goto LAB_0c1efe20;
  iVar7 = 1;
  goto LAB_0c1efe60;
}


