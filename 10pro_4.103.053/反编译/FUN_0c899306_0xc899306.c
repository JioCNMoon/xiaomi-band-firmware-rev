// FUN_0c899306 @ 0xc899306  (thumb)

void FUN_0c899306(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r7;
  float fVar9;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c5973f0();
  if (iVar2 != 0) {
    iVar3 = func_0x0c596100(iVar1,0,100);
    *(int *)(unaff_r7 + 0x18) = iVar3;
    fVar9 = *(float *)(iVar2 + 0x30) - *(float *)(iVar2 + 0x28);
    if (iVar3 == 0) {
      iVar3 = 0x960;
    }
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    uVar4 = func_0x0c596418(iVar3,0,(int)fVar9);
    *(undefined4 *)(iVar2 + 0x34) = uVar4;
    *(undefined4 *)(iVar1 + 0xb8) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x14) = 0xc890e35;
    if (0 < *(int *)(iVar1 + 0x98)) {
      iVar2 = 0;
      do {
        iVar3 = func_0x0c596478(iVar1);
        if (iVar3 != 0) {
          iVar7 = 0;
          iVar8 = 0;
          do {
            iVar6 = func_0x0c597210(iVar1,iVar7);
            if (iVar6 == 0) break;
            iVar5 = func_0x0c596168(iVar6,0x2cdfad60);
            if (iVar5 != 0) {
              if (iVar8 == iVar2) {
                func_0x0c5964b8(iVar6,0x300);
                goto LAB_0c8993ba;
              }
              iVar8 = iVar8 + 1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar3 != iVar7);
        }
        FUN_0ca4ef40(3,0,0x2ccc1c34,0x2ccbe4d8);
LAB_0c8993ba:
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar1 + 0x98));
    }
  }
  return;
}


