// FUN_0c464c4c @ 0xc464c4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464c4c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  bool bVar11;
  
  iVar10 = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = param_1;
  *(undefined4 *)(unaff_r7 + 0x14) = param_2;
  FUN_0c0712d4(unaff_r7 + 0x10,unaff_r7 + 0x1c);
  uVar9 = *(int *)(unaff_r7 + 0x24) * 0x3c + *(int *)(unaff_r7 + 0x20);
  FUN_0c06b0e8(6,0x2c77fdcd,_FUN_0c464e68,0x2c79174b);
  iVar7 = iRam200cb93c;
  uVar3 = _FUN_0c464e68;
  iVar5 = *(int *)(iRam200cb93c + 4);
  iVar1 = (int)uVar9 >> 0x1f;
  *(undefined4 *)(unaff_r7 + 4) = 0x200cb938;
  do {
    iVar2 = iVar5;
    if (iVar7 == *(int *)(unaff_r7 + 4)) {
      FUN_0c06b0e8(6,0x2c77ffb4,_FUN_0c464e68,0x2c79174b);
      return;
    }
    uVar8 = *(undefined4 *)(iVar7 + -0x2c);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar7 + -0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
    FUN_0c486984(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c06b0e8(6,0x2c77fdfa,uVar3,0x2c79174b);
    if (*(char *)(iVar7 + -0x28) != '\0') {
      uVar4 = *(uint *)(iVar7 + -0x30);
      iVar5 = *(int *)(iVar7 + -0x2c);
      if (((int)((iVar5 - iVar1) - (uint)(uVar4 < uVar9)) < 0 ==
           (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)(uVar4 < uVar9)))) &&
         (iVar6 = iVar1 + (uint)(0xfffffff5 < uVar9), bVar11 = uVar9 + 10 < uVar4,
         (int)((iVar6 - iVar5) - (uint)bVar11) < 0 ==
         (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar11)))) {
        func_0x0c4349c0(unaff_r7 + 0x48,0,0x38);
        uVar8 = FUN_0c23b820(iVar7 + -0x38,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 8) = uVar8;
        FUN_0c06b0e8(6,0x2c77fe53,uVar3,0x2c79174b);
        if (*(int *)(unaff_r7 + 8) != 0) {
          FUN_0c06b0e8(6,0x2c77fee1,uVar3,0x2c79174b);
          uVar4 = *(uint *)(unaff_r7 + 0x78);
          if ((uVar4 == 0 && *(int *)(unaff_r7 + 0x7c) == 0) || (*(int *)(unaff_r7 + 0x60) == 0)) {
LAB_0c464de0:
            FUN_0c23843c(unaff_r7 + 0x48);
            FUN_0c06b0e8(6,0x2c77ff2b,uVar3,0x2c79174b);
            if (iVar10 == 0) {
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
              FUN_0c06b0e8(6,0x2c77ff66,uVar3,0x2c79174b);
              watch_breath(unaff_r7 + 0x88,unaff_r7 + 0x48,0x38);
              FUN_0c23b04c(unaff_r7 + 0x80);
            }
            else {
              FUN_0c23acb4(unaff_r7 + 0x48,iVar10 * 0x3c);
              FUN_0c06b0e8(6,0x2c77ff8f,uVar3,0x2c79174b);
            }
            iVar10 = iVar10 + 1;
          }
          else {
            iVar5 = *(int *)(iVar7 + -0x2c);
            bVar11 = uVar9 < *(uint *)(iVar7 + -0x30);
            if ((int)((iVar1 - iVar5) - (uint)bVar11) < 0 !=
                (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)bVar11))) {
              iVar7 = *(int *)(unaff_r7 + 0x7c) + (uint)(0xfffffda7 < uVar4);
              bVar11 = uVar4 + 600 < *(uint *)(unaff_r7 + 0x10);
              iVar5 = *(int *)(unaff_r7 + 0x14);
              if ((int)((iVar7 - iVar5) - (uint)bVar11) < 0 !=
                  (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)bVar11)))
              goto LAB_0c464de0;
            }
          }
        }
      }
    }
    iVar5 = *(int *)(iVar2 + 4);
    iVar7 = iVar2;
  } while( true );
}


