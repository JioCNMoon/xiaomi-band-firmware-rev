//  @ 0xc17d730  (thumb)

undefined4
FUN_0c17d730(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*(short *)(param_5 + 6) == 0xe) {
    uVar1 = func_0x0c14ee80();
    return uVar1;
  }
  if (param_4 != -1) {
    return 0;
  }
  uVar7 = func_0x0c14ec14(param_1,param_5,param_5,param_6,0x3d);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  piVar2 = (int *)uVar7;
  uVar1 = 0xffffffff;
  iVar4 = iVar3;
  if (iVar3 == -1) {
    do {
      piVar6 = *(int **)(param_3[6] + 0x34);
      if (piVar6 == (int *)0x0) {
        if ((*(ushort *)((int)param_3 + 6) != 0x29) &&
           (*(ushort *)((int)param_3 + 6) != uRam200bdc34)) goto LAB_0c17d7b8;
        uVar7 = CONCAT44(0xffffffff,param_3);
        *param_3 = *param_3 + 1;
        uVar5 = 0xffffffff;
        goto LAB_0c17d7c6;
      }
      param_3 = piVar6;
    } while (piVar2 != piVar6);
LAB_0c17d7ea:
    uVar1 = 1;
  }
  else if (iVar3 != 6) {
    func_0x0c14d222(param_1,0x2c66580a);
    iVar4 = extraout_r1;
  }
  goto LAB_0c17d794;
LAB_0c17d7b8:
  uVar1 = 0;
  goto LAB_0c17d794;
  while( true ) {
    if (iVar4 == 2) goto LAB_0c17d7b8;
    if (piVar2 == (int *)uVar7) {
      func_0x0c14c0d0(param_1,iVar4,piVar2,iVar4);
      iVar4 = extraout_r1_00;
      goto LAB_0c17d7ea;
    }
    uVar8 = func_0x0c150a38(param_1);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 != 0) break;
LAB_0c17d7c6:
    uVar7 = func_0x0c14d5f4(param_1,uVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar4 == 6) goto LAB_0c17d794;
  }
  func_0x0c14c0d0(param_1,uVar5,(int *)uVar7,iVar4);
  uVar1 = 0xffffffff;
  iVar4 = extraout_r1_01;
LAB_0c17d794:
  func_0x0c14c0d0(param_1,iVar4,piVar2,iVar3);
  return uVar1;
}


