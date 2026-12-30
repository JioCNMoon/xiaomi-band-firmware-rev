// FUN_0c339f54 @ 0xc339f54  (thumb)

undefined4 FUN_0c339f54(short *param_1,short *param_2,short *param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  iVar4 = aKz(0x2cb66208,0x2cbcbba8);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb6622c,0x2cd0613c,0x2cb66208);
    uVar6 = 0xffffffff;
  }
  else {
    iVar5 = page_sport();
    if (iVar5 < 0x500001) {
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2cb66294,0x2cd0613c,0);
      }
    }
    else {
      FUN_0c130d20(3,0x2cb6624c,0x2cd0613c,iVar5);
      iVar5 = FUN_0c112444(0x2cb66208);
      if (iVar5 != 0) {
        FUN_0c130d20(3,0x2cb66274,0x2cd0613c,0x2cb66208);
      }
    }
    uVar12 = FUN_0c142174();
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    uVar7 = (uint)uVar12;
    iVar5 = iVar8 * 3 + (uint)CARRY4(uVar7,uVar7) + (uint)CARRY4(uVar7 * 2,uVar7);
    uVar11 = iVar8 + iVar5 + (iVar5 * 0x20 | uVar7 * 3 >> 0x1b) +
                             (uint)CARRY4(uVar7 * 3,uVar7 * 0x60) + (uint)CARRY4(uVar7 * 99,uVar7);
    uVar3 = (ulonglong)(uVar7 * 100) * 0x8d4fdf3b + 0x83126e978d4fdf3b;
    lVar2 = (ulonglong)uVar11 * 0x8d4fdf3b +
            (ulonglong)CONCAT14(uVar3 < 0x83126e9700000000,(int)(uVar3 >> 0x20));
    lVar1 = (ulonglong)(uVar7 * 100) * 0x83126e97;
    uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar10 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
    lVar1 = (ulonglong)uVar11 * 0x83126e97 + (ulonglong)CONCAT14(uVar7 < uVar10,uVar7);
    uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
    FUN_0c12b9ac(iVar4,0x2cb662c4,(uint)lVar1 >> 9 | uVar7 * 0x800000,uVar7 >> 9);
    iVar5 = 0;
    do {
      iVar8 = (int)param_1[7];
      iVar9 = iVar5 + 1;
      FUN_0c12b9ac(iVar4,0x2cb662d0,iVar5,(int)*param_1,(int)param_1[1],(int)param_1[2],
                   (int)param_1[3],(int)param_1[4],(int)param_1[5],(int)param_1[6],iVar8);
      param_1 = param_1 + 8;
      iVar5 = iVar9;
    } while (iVar9 != 6);
    FUN_0c12b9ac(iVar4,0x2cb662f0,(int)*param_3,(int)param_3[1],(int)param_3[2],(int)param_3[3],
                 (int)param_3[4],(int)param_3[5],(int)param_3[6],(int)param_3[7],iVar8);
    FUN_0c12b9ac(iVar4,0x2cb66310,(int)*param_2,(int)param_2[1],(int)param_2[2],(int)param_2[3],
                 (int)param_2[4],(int)param_2[5]);
    FUN_0c12aea0(iVar4);
    uVar6 = 0;
    *pbRam20106e3c = *pbRam20106e3c & 0xfe;
  }
  return uVar6;
}


