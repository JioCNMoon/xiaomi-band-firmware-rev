// FUN_0c45fcd8 @ 0xc45fcd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45fcd8(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c689fba,0x2c6cd178,0x2c7916f5);
  }
  else {
    iVar2 = FUN_0c1f15bc();
    iVar3 = param_1[1];
    if (iVar2 == 0) {
      iVar2 = _FUN_0c45fdd0;
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      FUN_0c06b0e8(4,0x2c77f0f8,0x2c6cd178,0x2c7916f5,iVar2,*param_1);
    }
    else {
      uVar7 = (uint)((ulonglong)(uint)param_1[10] * 1000);
      uVar4 = (int)param_1[0xc] / 1000000;
      uVar8 = uVar7 + uVar4;
      lVar1 = (ulonglong)(uint)param_1[6] * 0xfffffc18;
      uVar5 = (uint)lVar1;
      uVar9 = uVar8 + uVar5;
      uVar6 = (int)param_1[8] / 1000000;
      uVar10 = uVar9 - uVar6;
      iVar11 = (((param_1[7] * -1000 - param_1[6]) + (int)((ulonglong)lVar1 >> 0x20) +
                param_1[0xb] * 1000 + (int)((ulonglong)(uint)param_1[10] * 1000 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4) + (uint)CARRY4(uVar8,uVar5)) -
               ((int)uVar6 >> 0x1f)) - (uint)(uVar9 < uVar6);
      iVar2 = _FUN_0c45fdd0;
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      uVar12 = param_1[3];
      uVar4 = uVar10;
      iVar3 = iVar11;
      FUN_0c06b0e8(6,0x2c77f125,0x2c6cd178,0x2c7916f5,iVar2,*param_1,param_1[2],uVar12,uVar10,iVar11
                  );
      if (iVar11 < (int)(uint)(uVar10 < 1000)) {
        FUN_0c06b0e8(6,0x2c68a0a5,0x2c6cd178,0x2c7916f5,uVar10,iVar11,1000,uVar12,uVar4,iVar3);
      }
      else {
        uVar13 = FUN_0c486984(uVar10,iVar11,1000,0);
        FUN_0c3e2388(*(undefined1 *)param_1,(int)((ulonglong)uVar13 >> 0x20),param_1[2],param_1[3],
                     (int)uVar13);
      }
    }
  }
  return;
}


