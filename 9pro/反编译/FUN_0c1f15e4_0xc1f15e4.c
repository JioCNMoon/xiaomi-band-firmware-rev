//  @ 0xc1f15e4  (thumb)

int FUN_0c1f15e4(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 auStack_40 [7];
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c689fba,0x2c6cd178,0x2c68ccb6);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c1f15bc();
    iVar3 = param_1[1];
    if (iVar2 == 0) {
      iVar10 = 0x2c77ae9e;
      if (iVar3 != 0) {
        iVar10 = iVar3;
      }
      func_0x0c06b0e8(4,0x2c68a031,0x2c6cd178,0x2c68ccb6,iVar10,*param_1);
    }
    else {
      uVar4 = (uint)((ulonglong)(uint)param_1[10] * 1000);
      uVar7 = (int)param_1[0xc] / 1000000;
      uVar5 = uVar4 + uVar7;
      lVar1 = (ulonglong)(uint)param_1[6] * 0xfffffc18;
      uVar12 = (uint)lVar1;
      uVar13 = uVar5 + uVar12;
      uVar9 = (int)param_1[8] / 1000000;
      uVar14 = uVar13 - uVar9;
      iVar15 = (((param_1[7] * -1000 - param_1[6]) + (int)((ulonglong)lVar1 >> 0x20) +
                param_1[0xb] * 1000 + (int)((ulonglong)(uint)param_1[10] * 1000 >> 0x20) +
                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar4,uVar7) + (uint)CARRY4(uVar5,uVar12)) -
               ((int)uVar9 >> 0x1f)) - (uint)(uVar13 < uVar9);
      iVar10 = 0x2c77ae9e;
      if (iVar3 != 0) {
        iVar10 = iVar3;
      }
      uVar6 = param_1[3];
      uVar4 = uVar14;
      iVar3 = iVar15;
      func_0x0c06b0e8(6,0x2c68a061,0x2c6cd178,0x2c68ccb6,iVar10,*param_1,param_1[2],uVar6,uVar14,
                      iVar15);
      if ((param_4 == 0) || ((int)(uint)(uVar14 < (uint)(param_4 * 1000)) <= iVar15)) {
        func_0x0c4349c0(auStack_40,0,0x18);
        if ((param_2 != (undefined4 *)0x0) && (param_3 != 0)) {
          puVar11 = param_2 + param_3;
          puVar8 = auStack_40;
          for (; param_2 != puVar11; param_2 = param_2 + 1) {
            *puVar8 = *param_2;
            puVar8 = puVar8 + 1;
          }
        }
        uVar16 = func_0x0c486984(uVar14,iVar15,1000,0,iVar10,auStack_40,0x18);
        func_0x0c3e23c4(*param_1,(int)((ulonglong)uVar16 >> 0x20),param_1[2],param_1[3],(int)uVar16)
        ;
      }
      else {
        func_0x0c06b0e8(6,0x2c68a0a5,0x2c6cd178,0x2c68ccb6,uVar14,iVar15,param_4 * 1000,uVar6,uVar4,
                        iVar3);
      }
    }
  }
  return iVar2;
}


