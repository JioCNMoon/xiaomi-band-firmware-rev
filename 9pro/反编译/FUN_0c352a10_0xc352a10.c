//  @ 0xc352a10  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c352b62 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0c352a10(float param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  byte bVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  bVar6 = (byte)(in_fpscr >> 0x18);
  sVar2 = *(short *)(param_3 + 0x10);
  if (sVar2 == 0xe) {
    if (param_1 == 0.0) {
      return 0.0;
    }
    if (param_1 == 1.0) {
      return param_1;
    }
    fVar9 = *(float *)(param_3 + 0x18);
    fVar10 = *(float *)(param_3 + 0x14);
    if (fVar9 == 0.0) {
      fVar9 = 0.3;
    }
    if ((char)(bVar6 & 0xf | (byte)(((uint)(fVar10 < 1.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar10 == 1.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(1.0 <= fVar10) << 0x1d) >> 0x18)) < '\0') {
      fVar10 = 1.0;
      fVar8 = fVar9 * 0.25;
    }
    else {
      func_0x0c48bfcc(1.0 / fVar10);
      fVar8 = (fVar9 / 6.283185) * param_1;
    }
    uVar4 = func_0x0c486028(param_1 * -10.0);
    uVar11 = func_0x0c48f2f8(0,param_2,uVar4);
    uVar7 = func_0x0c486028(fVar10);
    uVar7 = func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
    func_0x0c48c478(((param_1 - fVar8) * 6.283185) / fVar9);
    uVar11 = func_0x0c486028((int)uVar11);
  }
  else {
    if (sVar2 != 0xf) {
      if (sVar2 != 0xd) {
        return 1.0;
      }
      iVar3 = FUN_0c352408();
      if (iVar3 != 0) {
        return 0.0;
      }
      iVar3 = FUN_0c352408();
      if (iVar3 != 0) {
        return 1.0;
      }
      fVar9 = *(float *)(param_3 + 0x14);
      fVar10 = *(float *)(param_3 + 0x18);
      if ((char)(bVar6 & 0xf | (byte)(((uint)(fVar9 < 1.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar9 == 1.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(1.0 <= fVar9) << 0x1d) >> 0x18)) < '\0') {
        fVar9 = 1.0;
        fVar8 = fVar10 * 0.25;
      }
      else {
        func_0x0c48bfcc(1.0 / fVar9);
        fVar8 = (fVar10 / 6.283185) * param_1;
      }
      uVar4 = func_0x0c486028((param_1 - 1.0) * 10.0);
      uVar7 = func_0x0c48f2f8(0,param_2,uVar4);
      uVar11 = func_0x0c486028(fVar9);
      uVar11 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar7,
                               (int)((ulonglong)uVar7 >> 0x20));
      func_0x0c48c478((((param_1 - 1.0) - fVar8) * 6.283185) / fVar10);
      uVar7 = func_0x0c486028((int)uVar7);
      func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
      fVar9 = (float)func_0x0c4866c8();
      return -fVar9;
    }
    iVar3 = FUN_0c352408();
    if (iVar3 != 0) {
      return 0.0;
    }
    fVar9 = param_1 + param_1;
    iVar3 = FUN_0c352408(fVar9);
    if (iVar3 != 0) {
      return 1.0;
    }
    fVar10 = *(float *)(param_3 + 0x18);
    fVar8 = *(float *)(param_3 + 0x14);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e |
            (uint)(1.0 <= fVar8) << 0x1d;
    bVar6 = (byte)(uVar1 >> 0x18);
    if (fVar10 == 0.0) {
      fVar10 = 0.45000002;
    }
    if ((int)uVar1 < 0) {
      fVar8 = 1.0;
      param_1 = fVar10 * 0.25;
    }
    else {
      func_0x0c48bfcc(1.0 / fVar8);
      param_1 = (fVar10 / 6.283185) * param_1;
    }
    uVar7 = func_0x0c486028(fVar8);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    fVar8 = fVar9 - 1.0;
    if ((char)(bVar6 & 0xf | (byte)(((uint)(fVar9 < 1.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar9 == 1.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(1.0 <= fVar9) << 0x1d) >> 0x18)) < '\0') {
      uVar5 = func_0x0c486028(fVar8 * 10.0);
      uVar11 = func_0x0c48f2f8(0,param_2,uVar5);
      uVar7 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar7,uVar4);
      func_0x0c48c478(((fVar8 - param_1) * 6.283185) / fVar10);
      uVar11 = func_0x0c486028((int)uVar11);
      uVar7 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar7,
                              (int)((ulonglong)uVar7 >> 0x20));
      func_0x0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0xbfe00000);
      goto LAB_0c352c8c;
    }
    uVar5 = func_0x0c486028(fVar8 * -10.0);
    uVar11 = func_0x0c48f2f8(0,param_2,uVar5);
    uVar7 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar7,uVar4);
    func_0x0c48c478(((fVar8 - param_1) * 6.283185) / fVar10);
    uVar11 = func_0x0c486028((int)uVar11);
    uVar11 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar7 >> 0x20));
    uVar7 = 0x3fe0000000000000;
  }
  uVar7 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar7,
                          (int)((ulonglong)uVar7 >> 0x20));
  func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
LAB_0c352c8c:
  fVar9 = (float)func_0x0c4866c8();
  return fVar9;
}


