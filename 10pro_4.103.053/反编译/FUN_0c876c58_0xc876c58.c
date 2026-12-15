// FUN_0c876c58 @ 0xc876c58  (thumb)

void FUN_0c876c58(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 in_stack_ffffffc8;
  undefined4 uVar11;
  
  uVar2 = (undefined1)((uint)in_stack_ffffffc8 >> 0x18);
  iVar3 = func_0x0c596100(param_1,0xb0000,1);
  iVar4 = func_0x0c596100(param_1,0xb0000,2);
  if (*param_3 == *param_4) {
    fVar8 = param_3[1] - param_4[1];
    fVar7 = (float)(longlong)iVar4;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
      return;
    }
  }
  if ((param_3[1] != 1.1754944e-38) && (param_4[1] != 3.4028235e+38)) {
    fVar8 = (float)(longlong)iVar3 * 0.5;
    fVar7 = (float)(longlong)iVar4 * 0.5;
    uVar1 = func_0x0c596100(param_1,0xb0000,0x5f);
    iVar3 = func_0x0c596100(param_1,0xb0000,0x31);
    uVar11 = CONCAT13(uVar2,(int3)iVar3);
    iVar3 = func_0x0c596100(param_1,0xb0000,0x30,(uint)(iVar3 << 8) >> 0x18,uVar11,iVar3);
    uVar2 = func_0x0c596100(param_1,0xb0000,0x32);
    uVar5 = func_0x0c597618(0);
    uVar6 = func_0x0c5977c8(param_2);
    fVar10 = fVar8 - (float)(longlong)iVar3;
    fVar9 = fVar7 - (float)(longlong)iVar3;
    func_0x0c595bf8(fVar8,fVar7,uVar5,param_3);
    func_0x0c595bf8(fVar8,fVar7,uVar5,param_4);
    func_0x0c595c10(uVar6,uVar11);
    func_0x0c595e98(uVar6,uVar2);
    func_0x0c596398(uVar6,uVar5);
    func_0x0c597280(uVar6);
    func_0x0c595e58(uVar5);
    func_0x0c595bf8(fVar10,fVar9,uVar5,param_3);
    func_0x0c595c10(uVar6,param_5);
    func_0x0c595e98(uVar6,uVar1);
    func_0x0c596398(uVar6,uVar5);
    func_0x0c597280(uVar6);
    func_0x0c595e58(uVar5);
    func_0x0c595bf8(fVar10,fVar9,uVar5,param_4);
    func_0x0c595c10(uVar6,param_6);
    func_0x0c595e98(uVar6,uVar1);
    func_0x0c596398(uVar6,uVar5);
    func_0x0c597280(uVar6);
    func_0x0c596c58(uVar5);
    (*(code *)0x1c036639)(uVar6);
    return;
  }
  return;
}


