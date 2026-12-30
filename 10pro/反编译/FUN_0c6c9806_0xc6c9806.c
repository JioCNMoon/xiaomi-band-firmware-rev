// FUN_0c6c9806 @ 0xc6c9806  (thumb)

uint FUN_0c6c9806(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  char cStack_24;
  char cStack_1d;
  undefined4 uStack_1c;
  
  fVar6 = 0.0;
  uStack_1c = param_4;
  uVar4 = param_4;
  do {
    uVar1 = *(ushort *)(param_1 + param_4 * 2);
    if (uVar1 != 0) {
      if (0x13 < uVar1) {
        fVar5 = (float)FPMaxNum((float)uVar1 * 0.0174 + 0.9569,0x40800000);
        fVar6 = fVar6 + fVar5;
      }
      if (uVar4 == 0) {
        uVar4 = param_4 & 0xff;
      }
    }
    if (((param_4 & 0xff) + 1 & 0xff) % 7 == 0) {
      fVar6 = (float)FPMinNum((fVar6 + 3.0) * 0.25,0x40800000);
      cStack_24 = (char)(int)fVar6;
      iVar3 = (int)cStack_24;
      if (0 < iVar3) {
        (&cStack_1d)[iVar3] = (&cStack_1d)[iVar3] + '\x01';
      }
      fVar6 = 0.0;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x1c);
  if ((param_2 != 0) || (uVar2 = 0, uVar4 < 0x15)) {
    fVar6 = (float)FPMinNum((float)(longlong)
                                   ((int)((short)(ushort)uStack_1c._2_1_ * 3 +
                                          (uStack_1c & 0xff) + (uStack_1c >> 8 & 0xff) * 2 +
                                          (uStack_1c >> 0x18) * 4 + 2) >> 2),0x40800000);
    cStack_24 = (char)(int)fVar6;
    uVar2 = (int)cStack_24 & ~((int)cStack_24 >> 0x1f);
  }
  return uVar2;
}


