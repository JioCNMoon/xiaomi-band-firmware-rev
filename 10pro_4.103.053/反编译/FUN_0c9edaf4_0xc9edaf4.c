// FUN_0c9edaf4 @ 0xc9edaf4  (thumb)

uint FUN_0c9edaf4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar11 = CONCAT44(param_3,param_4);
  piVar3 = param_1;
  if (param_1[0x21] == 0) {
LAB_0c9edbe2:
    if (*(code **)(*piVar3 + 8) == (code *)0x0) {
      uVar4 = 0xffffffda;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 8))();
      if (*(ushort *)(param_1 + 0x1d) == uVar4) {
        return uVar4;
      }
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf72bc,0x2ce25608,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11,uVar4);
    return uVar4;
  }
  uVar11 = FUN_0ca9dcb8(param_3,param_4,(short)param_1[0x1d],0);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uVar4 = (uint)uVar11;
  iVar10 = uVar4 * 8;
  do {
    uVar8 = param_1[0x22];
    iVar7 = param_1[0x23];
    if ((int)((iVar5 - iVar7) - (uint)(uVar4 < uVar8)) < 0 ==
        (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar4 < uVar8)))) {
      return 0xffffffe4;
    }
    iVar2 = *param_1;
    iVar9 = param_1[0x21];
    pcVar6 = *(code **)(iVar2 + 8);
    if (pcVar6 == (code *)0x0) {
      pcVar6 = *(code **)(iVar2 + 0x18);
      if (pcVar6 != (code *)0x0) {
LAB_0c9edb5c:
        (*pcVar6)(iVar2,pcVar6,*(undefined4 *)(iVar9 + iVar10),((undefined4 *)(iVar9 + iVar10))[1]);
        goto LAB_0c9edb64;
      }
    }
    else {
      uVar8 = (uint)*(ushort *)(param_1 + 0x1d);
      lVar1 = (ulonglong)*(uint *)(iVar9 + iVar10) * (ulonglong)uVar8;
      uVar8 = (*pcVar6)(iVar2,pcVar6,(int)lVar1,
                        uVar8 * *(int *)(iVar9 + iVar10 + 4) + (int)((ulonglong)lVar1 >> 0x20),uVar8
                        ,param_5);
      if (*(ushort *)(param_1 + 0x1d) == uVar8) {
        return uVar8;
      }
      iVar2 = *param_1;
      pcVar6 = *(code **)(iVar2 + 0x18);
      if (pcVar6 != (code *)0x0) {
        iVar9 = param_1[0x21];
        goto LAB_0c9edb5c;
      }
LAB_0c9edb64:
      uVar8 = param_1[0x22];
      iVar7 = param_1[0x23];
      if ((int)((iVar5 - iVar7) - (uint)(uVar4 < uVar8)) < 0 ==
          (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)(uVar4 < uVar8)))) {
        piVar3 = (int *)FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
        goto LAB_0c9edbe2;
      }
      iVar9 = param_1[0x21];
    }
    param_1[0x22] = uVar8 - 1;
    param_1[0x23] = iVar7 + -1 + (uint)(uVar8 != 0);
    func_0x0cbbb490(iVar9 + iVar10,iVar9 + iVar10 + 8,((uVar8 - 1) - uVar4) * 8);
    uVar12 = FUN_0c9ed728(param_1,extraout_r1,uVar4,iVar5);
    if ((int)(uint)uVar12 < 0) {
      return (uint)uVar12;
    }
    uVar8 = FUN_0c9ed9ec(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar4,iVar5);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
  } while( true );
}


