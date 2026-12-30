// FUN_0c801968 @ 0xc801968  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c801968(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar5 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar5 == 0) {
    piVar1 = (int *)FUN_0c81f618(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar2 = piVar1[0x4f];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    }
    if (iVar2 != 0) {
      uVar5 = FUN_0c81a740();
      if (((int)uVar5 != 0) &&
         (iVar2 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar5 >> 0x20),param_7,param_8,0x2cb9d86c),
         iVar2 != 0)) {
        FUN_0c7d6b40(param_1,0);
        adjust_temp_by_spec(param_1,extraout_r1_01,param_7,param_8,0x2cb9d86c);
        FUN_0c85475c(3,0x2cc9a450,_FUN_0c801ac4,0x2b6,_FUN_0c801ac4);
      }
    }
    uVar5 = FUN_0c8017a8(param_1,piVar1,param_5);
    iVar2 = (int)uVar5;
    if (iVar2 != 0) {
      iVar3 = FUN_0c7d63c8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_9,param_10,param_7,param_8);
      if (iVar3 != 0) {
        uVar5 = FUN_0c7f833c(iVar2);
        uVar6 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar5 >> 0x20),param_9,param_10);
        uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) {
          iVar3 = 0;
          do {
            uVar7 = render_sport_list(param_1,uVar4,param_9,param_10,iVar3);
            uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
            uVar8 = page_blink_destroy(param_1,uVar4,(int)uVar7,uVar4,0);
            FUN_0c7d63f8(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar4);
            if ((int)uVar8 == 0) {
              FUN_0c85475c(3,0x2cc9a4b8,0x2cc9a4a0,0x29a,0,iVar3);
              uVar4 = extraout_r1_00;
            }
            else {
              uVar4 = FUN_0c7e3ad4((int)uVar5,(int)uVar8);
              FUN_0c7f8370(iVar2,uVar4);
              uVar4 = extraout_r1;
            }
            iVar3 = iVar3 + 1;
          } while ((int)uVar6 != iVar3);
        }
      }
      return iVar2;
    }
  }
  else {
    FUN_0c85475c(3,0x2cc9a420,_FUN_0c801ac4,0x2ae,_FUN_0c801ac4);
  }
  return 0;
}


