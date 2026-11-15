// local_schd_did_result @ 0xc4c5e88  (thumb)

undefined4
local_schd_did_result(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 == 0) {
    return 4;
  }
  if (iRam2006e32c == 0) {
    iRam2006e32c = FUN_0c071170(0x7c4);
  }
  uVar1 = func_0x0c4349c0(iRam2006e32c,0,0x7c4,iRam2006e32c,param_4);
  pfVar2 = (float *)func_0x0c4349f0(uVar1,param_1,0x7c4);
  fVar3 = pfVar2[1];
  uRam2006e330 = 1;
  uRam2006e358 = 1;
  uRam2006e36c = 0xd;
  uRam2006e3e6 = 0xd;
  uRam2006e36e = 4;
  uRam2006e3e4 = 4;
  iRam2006e3e8 = (int)pfVar2[0x105] + (int)pfVar2[0x106] + (int)pfVar2[0x107];
  uRam2006e344 = 8;
  if ((int)((uint)(*pfVar2 < 0.0) << 0x1f) < 0) {
    *pfVar2 = 0.0;
    fVar4 = pfVar2[2];
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) goto LAB_0c4c5fc0;
LAB_0c4c5f76:
    pfVar2[1] = fVar3;
    if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
LAB_0c4c5fba:
      fVar4 = 0.0;
    }
    pfVar2[2] = fVar4;
    uVar1 = 2;
  }
  else {
    fVar4 = pfVar2[2];
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
LAB_0c4c5fc0:
      fVar3 = 0.0;
      goto LAB_0c4c5f76;
    }
    if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) goto LAB_0c4c5fba;
    uVar1 = 0;
  }
  fVar3 = pfVar2[5];
  fVar4 = pfVar2[6];
  if ((int)((uint)(pfVar2[4] < 0.0) << 0x1f) < 0) {
    pfVar2[4] = 0.0;
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) goto LAB_0c4c5fb4;
LAB_0c4c5f98:
    pfVar2[5] = fVar3;
    if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) goto LAB_0c4c5fae;
  }
  else {
    if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
LAB_0c4c5fb4:
      fVar3 = 0.0;
      goto LAB_0c4c5f98;
    }
    if (-1 < (int)((uint)(fVar4 < 0.0) << 0x1f)) goto LAB_0c4c5f4a;
LAB_0c4c5fae:
    fVar4 = 0.0;
  }
  pfVar2[6] = fVar4;
  uVar1 = 2;
LAB_0c4c5f4a:
  uRam2006e3ec = 0;
  uRam2006e3ed = 0;
  uRam2006e3f0 = 0;
  func_0x0c4c655c();
  return uVar1;
}


