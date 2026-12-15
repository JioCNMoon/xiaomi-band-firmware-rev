// FUN_0c872a84 @ 0xc872a84  (thumb)

void FUN_0c872a84(float param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  undefined1 auStack_44 [36];
  
  uVar7 = *(undefined4 *)(param_2 + 4);
  if (param_3 == 0) {
    iVar9 = *(int *)(param_2 + 0x14);
    iVar4 = *(int *)(param_2 + 0x28);
    iVar2 = *(int *)(param_2 + 0x1c);
    iVar5 = *(int *)(param_2 + 0x30);
    iVar3 = *(int *)(param_2 + 0x20);
    iVar6 = *(int *)(param_2 + 0x34);
    func_0x0c597200(auStack_44);
    func_0x0c5969b0(((float)(longlong)(iVar5 - iVar2) * param_1) / 1000.0 + (float)(longlong)iVar2 +
                    *(float *)(param_2 + 0x3c),
                    ((float)(longlong)(iVar6 - iVar3) * param_1) / 1000.0 + (float)(longlong)iVar3 +
                    *(float *)(param_2 + 0x40),auStack_44);
    func_0x0c596b30((((float)(longlong)(iVar4 - iVar9) * param_1) / 1000.0 + (float)(longlong)iVar9)
                    * 0.00390625,auStack_44);
    func_0x0c5969b0(-*(float *)(param_2 + 0x3c),-*(float *)(param_2 + 0x40),auStack_44);
    func_0x0c5963b8(uVar7,auStack_44);
    return;
  }
  if (param_3 != 1) {
    return;
  }
  fVar8 = ((float)(longlong)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x18)) * param_1) /
          1000.0 + (float)(longlong)*(int *)(param_2 + 0x18);
  if (3.4028235e+38 < ABS(fVar8)) {
    uVar1 = 0;
  }
  else {
    iVar9 = (int)(fVar8 + 0.5);
    uVar1 = UnsignedSaturate(iVar9,8);
    UnsignedDoesSaturate(iVar9,8);
    uVar1 = uVar1 & 0xff;
  }
  (*(code *)0x2c59fd)(uVar7,uVar1,0);
  return;
}


