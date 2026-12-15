// FUN_0c54ad9c @ 0xc54ad9c  (thumb)

int FUN_0c54ad9c(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  char *pcVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_90 [32];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar3 = FUN_0ca4eea8(param_3,0x2cbf3590,8);
  if (iVar3 == 0) {
    param_3 = param_3 + 8;
  }
  cVar10 = *param_3;
  iVar3 = 1;
  pcVar11 = param_3;
  if (cVar10 == '\0') {
    iVar4 = 0;
  }
  else {
    do {
      if (cVar10 == '/') break;
      pcVar11 = pcVar11 + 1;
      cVar10 = *pcVar11;
    } while (cVar10 != '\0');
    iVar4 = (int)pcVar11 - (int)param_3;
    iVar3 = iVar4 + 1;
  }
  iVar3 = FUN_0ca57fd4(iVar3);
  FUN_0ca4ee20(iVar3,param_3,iVar4);
  *(undefined1 *)(iVar3 + iVar4) = 0;
  if (*pcVar11 == '\0') {
    iVar4 = 0x2cbef188;
  }
  else {
    iVar4 = FUN_0ca4edf8(pcVar11,0x2f);
    if (iVar4 == 0) goto LAB_0c54ae04;
  }
  iVar4 = FUN_0ca4e878(iVar4);
LAB_0c54ae04:
  iVar5 = FUN_0c54751c(param_1,iVar3,0x2cd18d94);
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2cdd0,0x2cdbc018,0x17a,iVar3,iVar5);
  }
  else {
    iVar6 = FUN_0ca284b8(param_2,1);
    if (iVar6 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2e5e8,0x2cdbc018,0x180,param_2);
    }
    else {
      iVar7 = FUN_0ca27958(iVar6,auStack_90);
      uVar1 = uStack_70;
      if (iVar7 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2e608,0x2cdbc018,0x184,param_2);
      }
      else {
        iVar7 = param_1 + 0x10c8;
        func_0x0c596e18(iVar7,0,0x400);
        uVar8 = FUN_0ca46938(iVar7,0x400,0x2cc2e628,iVar4,iVar3,uVar1);
        if (uVar8 < 0x400) {
          iVar5 = FUN_0ca93a68(param_1 + 0x778,iVar7,uVar8);
          if (iVar5 < 1) {
            FUN_0ca4ef40(3,0,0x2cc2e6bc,0x2cdbc018,400);
          }
          else {
            iVar12 = param_1 + 0x14c8;
            func_0x0c596e18(iVar12,0,0x400);
            iVar7 = 0;
            while (iVar9 = FUN_0ca28e80(iVar6,iVar12,0x400), 0 < iVar9) {
              iVar5 = FUN_0ca93a68(param_1 + 0x778,iVar12,iVar9);
              uVar2 = uStack_6c;
              uVar1 = uStack_70;
              iVar7 = iVar7 + iVar9;
              if (iVar5 < 1) {
                FUN_0ca4ef40(3,0,0x2cc2e6e0,0x2cdbc018,0x199,iVar5);
                goto LAB_0c54af74;
              }
              uVar13 = FUN_0ca9d318(iVar7);
              uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40590000);
              uVar14 = FUN_0ca9d3b0(uVar1,uVar2);
              norflash_calib_magic_word_valid_4
                        ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                         (int)((ulonglong)uVar14 >> 0x20));
              FUN_0ca4ef40(6,0,0x2cc2e708,0x2cdbc018,0x19d,iVar7,uVar1);
            }
            iVar5 = FUN_0c5479e0(param_1,0x400);
            if (iVar5 < 0) {
              FUN_0ca4ef40(3,0,0x2cc2e730,0x2cdbc018,0x1a4,iVar5);
            }
            else {
              iVar5 = 0;
            }
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc2e690,0x2cdbc018,0x18a);
        }
      }
LAB_0c54af74:
      FUN_0ca2661c(iVar6);
    }
  }
  FUN_0ca57f88(iVar3);
  FUN_0ca57f88(iVar4);
  FUN_0c5474e8(param_1);
  return iVar5;
}


