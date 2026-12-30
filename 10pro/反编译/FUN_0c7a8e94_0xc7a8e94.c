// FUN_0c7a8e94 @ 0xc7a8e94  (thumb)

undefined8 *
FUN_0c7a8e94(undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *apiStack_2c [2];
  
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8a794,0x388,0x2cc8a820,0x2cc8a7bc,0x2cb343d8,0x2cc8a7a4);
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 3;
  piVar3 = (int *)FUN_0c7aea80(uVar2,param_5);
  if ((piVar3 != (int *)0x0) && (iVar9 = *piVar3, *(int *)(iVar9 + 8) != 0)) {
    if (piVar3[1] == 0) {
      iVar6 = FUN_0c689664(0x50);
      if (iVar6 != 0) {
        exclamdown(iVar6,iVar9);
      }
      piVar3[1] = iVar6;
      iVar8 = *(int *)(param_2 + 4);
      *(int *)(iVar6 + 0xc) = param_2;
      if ((int)((uint)*(byte *)(iVar8 + 0xc) << 0x1f) < 0) {
        iVar8 = *(int *)(iVar8 + 0x14);
      }
      else {
        iVar8 = iVar8 + 0xd;
      }
      *(int *)(param_2 + 0xc) = iVar8;
      *(undefined4 *)(param_2 + 0x10) = 0x2cc8a860;
    }
    uVar10 = FUN_0c689664(0x80);
    uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    piVar4 = (int *)uVar10;
    if (piVar4 != (int *)0x0) {
      FUN_0c7a3f74(piVar4,piVar3[1]);
      uVar2 = extraout_r1;
    }
    FUN_0c7a4060(piVar4,uVar2,param_3,param_4);
    apiStack_2c[0] = piVar4;
    uVar5 = FUN_0c7add0c(piVar3[1],apiStack_2c);
    piVar1 = apiStack_2c[0];
    apiStack_2c[0] = (int *)0x0;
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1] + -1, piVar1[1] = iVar6, iVar6 == 0)) {
      (**(code **)(*piVar1 + 4))();
    }
    piVar4[4] = piVar4[4] & 0xe0000000U | uVar5 & 0x1fffffff;
    uVar10 = FUN_0c7a8b18(param_2,piVar3[1],piVar4);
    if ((*(int *)(iVar9 + 0x10) != 0) && (*(int *)(*(int *)(iVar9 + 0x10) + 8) != 0)) {
      uVar2 = *(undefined4 *)(*(int *)(piVar3[1] + 8) + 4);
      FUN_0c14b60c(&uStack_38);
      lVar11 = FUN_0c67e758(uStack_38,uStack_34,1000000,0);
      FUN_0c14b60c(&uStack_38);
      lVar12 = FUN_0c67e758(uStack_38,uStack_34,1000000,0);
      lVar12 = lVar12 - lVar11;
      if ((int)(uint)((uint)lVar12 < 0xb) <= (int)((ulonglong)lVar12 >> 0x20)) {
        FUN_0c7a64a4(3,0x2cc891f4,0x2cc891dc,0x5e,uVar2,0x2cc8fae4,lVar12);
      }
      uVar2 = FUN_0c7a0f54(iVar7);
      (**(code **)(*(int *)(iVar9 + 0x10) + 8))(uVar2,piVar4);
    }
    *param_1 = uVar10;
  }
  return param_1;
}


