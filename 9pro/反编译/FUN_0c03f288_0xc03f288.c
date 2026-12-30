// FUN_0c03f288 @ 0xc03f288  (thumb)

uint FUN_0c03f288(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 )

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *extraout_r1;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (param_1[0x20] == 0) {
    if (*(code **)(*param_1 + 8) == (code *)0x0) {
      uVar2 = 0xffffffda;
      uVar4 = param_4;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 8))();
      uVar4 = (uint)*(ushort *)(param_1 + 0x1d);
      if (*(ushort *)(param_1 + 0x1d) == uVar2) {
        return uVar2;
      }
    }
    FUN_0c06b0e8(3,0x2c5d9987,0x2c5da22f,uVar4,param_3,param_4,uVar2);
  }
  else {
    uVar8 = FUN_0c486984(param_3,param_4,(short)param_1[0x1d],0);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar2 = (uint)uVar8;
    iVar7 = uVar2 * 8;
    while (iVar5 = param_1[0x23],
          (int)((iVar3 - iVar5) - (uint)(uVar2 < (uint)param_1[0x22])) < 0 !=
          (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar2 < (uint)param_1[0x22])))) {
      pcVar6 = *(code **)(*param_1 + 8);
      if (pcVar6 != (code *)0x0) {
        uVar4 = (uint)*(ushort *)(param_1 + 0x1d);
        lVar1 = (ulonglong)*(uint *)(param_1[0x20] + iVar7) * (ulonglong)uVar4;
        uVar4 = (*pcVar6)(*param_1,uVar4,(int)lVar1,
                          uVar4 * *(int *)(param_1[0x20] + iVar7 + 4) +
                          (int)((ulonglong)lVar1 >> 0x20),uVar4,param_5);
        if (*(ushort *)(param_1 + 0x1d) == uVar4) {
          return uVar4;
        }
      }
      pcVar6 = *(code **)(*param_1 + 0x18);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(*param_1,pcVar6,*(undefined4 *)(param_1[0x20] + iVar7),
                  ((undefined4 *)(param_1[0x20] + iVar7))[1]);
        pcVar6 = extraout_r1;
      }
      FUN_0c03e19c(param_1,pcVar6,uVar2,iVar3);
    }
    uVar2 = 0xffffffe4;
  }
  return uVar2;
}


