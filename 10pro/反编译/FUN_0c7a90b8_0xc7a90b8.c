// FUN_0c7a90b8 @ 0xc7a90b8  (thumb)

undefined8 *
FUN_0c7a90b8(undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *apiStack_2c [2];
  
  iVar1 = FUN_0c7a0f54(*(undefined4 *)(param_2 + 8));
  if (iVar1 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8a98c,0x418,0x2cc8a9fc,0x2cc8a99c,0x2cb343d8,0x2cc8a478);
  }
  piVar8 = *(int **)(param_2 + 4);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 3;
  piVar6 = (int *)*piVar8;
  do {
    while( true ) {
      if (piVar8 + 1 == piVar6) {
        return param_1;
      }
      iVar7 = piVar6[8];
      if ((iVar7 != 0) &&
         (iVar2 = FUN_0c214074(iVar1,param_4,*(undefined4 *)(iVar7 + 0x38),
                               *(undefined4 *)(iVar7 + 0x3c),param_3,param_4), iVar2 == 1)) {
        uVar10 = FUN_0c689664(0x80);
        uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
        piVar8 = (int *)uVar10;
        if (piVar8 != (int *)0x0) {
          FUN_0c7a3f74(piVar8,iVar7);
          uVar5 = extraout_r1;
        }
        FUN_0c7a4060(piVar8,uVar5,param_5,param_6);
        apiStack_2c[0] = piVar8;
        uVar3 = FUN_0c7add0c(iVar7,apiStack_2c);
        piVar4 = apiStack_2c[0];
        apiStack_2c[0] = (int *)0x0;
        if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1] + -1, piVar4[1] = iVar2, iVar2 == 0)) {
          (**(code **)(*piVar4 + 4))();
        }
        piVar8[4] = piVar8[4] & 0xe0000000U | uVar3 & 0x1fffffff;
        iVar2 = piVar6[7];
        uVar10 = FUN_0c7a8b18(param_2,iVar7,piVar8);
        if ((*(int *)(iVar2 + 0x10) != 0) && (*(int *)(*(int *)(iVar2 + 0x10) + 8) != 0)) {
          uVar5 = *(undefined4 *)(iVar2 + 4);
          FUN_0c14b60c(&uStack_38);
          lVar11 = FUN_0c67e758(uStack_38,uStack_34,1000000,0);
          FUN_0c14b60c(&uStack_38);
          lVar12 = FUN_0c67e758(uStack_38,uStack_34,1000000,0);
          lVar12 = lVar12 - lVar11;
          if ((int)(uint)((uint)lVar12 < 0xb) <= (int)((ulonglong)lVar12 >> 0x20)) {
            FUN_0c7a64a4(3,0x2cc891f4,0x2cc891dc,0x5e,uVar5,0x2cc8fae4,lVar12);
          }
          (**(code **)(*(int *)(iVar2 + 0x10) + 8))(iVar1,piVar8);
        }
        *param_1 = uVar10;
        return param_1;
      }
      piVar4 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) break;
      do {
        piVar6 = piVar4;
        piVar4 = (int *)*piVar6;
      } while (piVar4 != (int *)0x0);
    }
    do {
      piVar4 = (int *)piVar6[2];
      bVar9 = piVar6 == (int *)*piVar4;
      piVar6 = piVar4;
      if (bVar9) break;
      piVar6 = (int *)piVar4[2];
    } while (piVar4 != (int *)*piVar6);
  } while( true );
}


