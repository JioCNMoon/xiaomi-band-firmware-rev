//  @ 0xc41276a  (thumb)

undefined4
FUN_0c41276a(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
            undefined4 param_5,uint param_6,int param_7)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(uint *)(param_4 + 0x10) = param_6;
  *(int *)(param_4 + 0x14) = param_7;
  uVar3 = *(uint *)(param_4 + 8);
  iVar4 = *(int *)(param_4 + 0xc);
  if (*(uint *)(param_4 + 8) == 0 && *(int *)(param_4 + 0xc) == 0) {
    *(uint *)(param_4 + 8) = param_6;
    *(int *)(param_4 + 0xc) = param_7;
    uVar3 = param_6;
    iVar4 = param_7;
  }
  uVar5 = *(uint *)(param_4 + 0x18);
  if ((uVar5 == 0x96) ||
     (fVar1 = (float)func_0x0c4868f8(param_6 - uVar3,(param_7 - iVar4) - (uint)(param_6 < uVar3)),
     fVar7 = (5.0 - 1.0 / (float)*param_4) * 1000.0, fVar1 < fVar7 == (NAN(fVar1) || NAN(fVar7)))) {
    func_0x0c18b3e0(2,0x2c764a78,0x2c764a8c,0x49,0x2c764a78,uVar5,uVar3,iVar4,param_6,param_7);
    uVar3 = *(uint *)(param_4 + 0x18);
    fVar1 = (float)func_0x0c3f0dec(param_4 + 0x1c);
    fVar8 = (float)uVar3 / (float)(uVar3 - 1);
    fVar7 = (float)func_0x0c487eb0(fVar8);
    fVar1 = fVar1 * fVar7;
    fVar7 = (float)func_0x0c3f0dec(param_4 + 0x274,uVar3);
    fVar6 = (float)func_0x0c487eb0(fVar8);
    fVar7 = fVar7 * fVar6;
    fVar6 = (float)func_0x0c3f0dec(param_4 + 0x4cc,uVar3);
    fVar8 = (float)func_0x0c487eb0(fVar8);
    fVar6 = fVar6 * fVar8;
    uVar9 = func_0x0c486028(fVar6);
    uVar10 = func_0x0c486028(fVar7);
    uVar11 = func_0x0c486028(fVar1);
    func_0x0c18b3e0(2,0x2c764a78,0x2c764aa8,0x49,0x2c764a78,uVar5,uVar11,uVar10,uVar9);
    fVar8 = *(float *)(param_4 + 0x724);
    if ((((fVar8 == fVar1 || fVar8 < fVar1 != (NAN(fVar8) || NAN(fVar1))) ||
         (fVar8 == fVar7 || fVar8 < fVar7 != (NAN(fVar8) || NAN(fVar7)))) ||
        (fVar8 == fVar6 || fVar8 < fVar6 != (NAN(fVar8) || NAN(fVar6)))) ||
       (-1 < (int)((uint)(fVar1 + fVar7 + fVar6 < *(float *)(param_4 + 0x728)) << 0x1f))) {
      func_0x0c18b3e0(2,0x2c764a78,0x2c764a80,0x49,0x2c764a78,uVar5,uVar11,uVar10,uVar9);
      return 0;
    }
    func_0x0c18b3e0(2,0x2c764a78,0x2c764a68,0x49,0x2c764a78,uVar5,uVar11,uVar10,uVar9);
    uVar2 = 1;
  }
  else {
    if (0x95 < uVar5) {
      param_4[0x18] = 0x96;
      param_4[0x19] = 0;
      param_4[0x1a] = 0;
      param_4[0x1b] = 0;
      return 2;
    }
    uVar2 = 2;
    *(undefined4 *)(param_4 + uVar5 * 4 + 0x1c) = param_1;
    *(undefined4 *)(param_4 + uVar5 * 4 + 0x274) = param_2;
    *(undefined4 *)(param_4 + uVar5 * 4 + 0x4cc) = param_3;
    *(uint *)(param_4 + 0x18) = uVar5 + 1;
  }
  return uVar2;
}


