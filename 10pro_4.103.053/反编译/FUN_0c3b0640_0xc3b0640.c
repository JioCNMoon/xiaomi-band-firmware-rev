// FUN_0c3b0640 @ 0xc3b0640  (thumb)

undefined8 *
FUN_0c3b0640(undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  int *apiStack_2c [2];
  
  iVar2 = FUN_0c3a00f0(*(undefined4 *)(param_2 + 0x14));
  if (iVar2 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0e07c,0x2f8,0x2cc0e0ec,0x2cc0e08c,0x2cd054b0,0x2cc0da30);
  }
  piVar9 = *(int **)(param_2 + 8);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 3;
  do {
    while( true ) {
      if ((int *)(param_2 + 0xc) == piVar9) {
        return param_1;
      }
      iVar8 = piVar9[7];
      if ((iVar8 != 0) &&
         (iVar3 = FUN_0c270cb8(iVar2,param_3,*(undefined4 *)(iVar8 + 0x38),
                               *(undefined4 *)(iVar8 + 0x3c),param_3,param_4), iVar3 == 1)) {
        uVar11 = FUN_0c9c1e5c(0x90);
        uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
        piVar6 = (int *)uVar11;
        if (piVar6 != (int *)0x0) {
          FUN_0c3abce4(piVar6,iVar8);
          uVar5 = extraout_r1;
        }
        FUN_0c3abdd0(piVar6,uVar5,param_5,param_6);
        apiStack_2c[0] = piVar6;
        uVar4 = FUN_0c3a3868(iVar8,apiStack_2c);
        piVar1 = apiStack_2c[0];
        apiStack_2c[0] = (int *)0x0;
        if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1] + -1, piVar1[1] = iVar3, iVar3 == 0)) {
          (**(code **)(*piVar1 + 4))();
        }
        uVar5 = *(undefined4 *)(param_2 + 4);
        piVar6[4] = piVar6[4] & 0xe0000000U | uVar4 & 0x1fffffff;
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          iVar3 = piVar9[6];
        }
        else {
          iVar3 = (int)piVar9 + 0x11;
        }
        iVar3 = FUN_0c3a4528(uVar5,iVar3);
        uVar11 = FUN_0c3b023c(param_2,iVar8,piVar6);
        if ((*(int *)(iVar3 + 0x10) != 0) &&
           (pcVar7 = *(code **)(*(int *)(iVar3 + 0x10) + 8), pcVar7 != (code *)0x0)) {
          (*pcVar7)(iVar2,piVar6);
        }
        *param_1 = uVar11;
        return param_1;
      }
      piVar6 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) break;
      do {
        piVar9 = piVar6;
        piVar6 = (int *)*piVar9;
      } while (piVar6 != (int *)0x0);
    }
    do {
      piVar6 = (int *)piVar9[2];
      bVar10 = piVar9 == (int *)*piVar6;
      piVar9 = piVar6;
      if (bVar10) break;
      piVar9 = (int *)piVar6[2];
    } while (piVar6 != (int *)*piVar9);
  } while( true );
}


