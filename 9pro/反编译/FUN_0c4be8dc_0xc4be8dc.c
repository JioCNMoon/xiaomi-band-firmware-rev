// FUN_0c4be8dc @ 0xc4be8dc  (thumb)

undefined4 FUN_0c4be8dc(float *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  
  if (param_1 != (float *)0x0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        if (param_4 != 0) {
          iVar7 = param_4;
          for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
            fVar6 = *param_1;
            fVar4 = param_1[1];
            iVar2 = FUN_0c4865f8(fVar6,fVar4,0,0,iVar7);
            if (iVar2 != 0) {
              return 0;
            }
            iVar2 = FUN_0c4865bc(fVar6,fVar4,0,0);
            if (iVar2 != 0) {
              return 0;
            }
            param_1 = param_1 + 2;
          }
        }
      }
      else {
        for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
          fVar6 = *param_1;
          param_1 = param_1 + 1;
          bVar1 = (byte)(((uint)(fVar6 == 0.0) << 0x1e) >> 0x18);
          cVar5 = -((char)((byte)(((uint)(fVar6 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
          if (!(bool)(bVar1 >> 6) && (bool)cVar5 == NAN(fVar6)) {
            return 0;
          }
          if (cVar5 != '\0') {
            return 0;
          }
        }
      }
    }
    else {
      for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
        if (param_1[iVar3] != 0.0) {
          return 0;
        }
      }
    }
  }
  return 1;
}


