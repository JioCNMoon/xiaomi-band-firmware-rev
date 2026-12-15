// FUN_0cafe538 @ 0xcafe538  (thumb)

uint FUN_0cafe538(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  char cStack_24;
  char cStack_1d;
  undefined4 uStack_1c;
  
  uVar3 = 0;
  fVar6 = 0.0;
  uVar4 = 0;
  uStack_1c = 0;
  do {
    uVar1 = *(ushort *)(param_1 + uVar3 * 2);
    if (uVar1 != 0) {
      if (0x13 < uVar1) {
        fVar5 = (float)FPMaxNum((float)uVar1 * 0.0174 + 0.9569,0x40800000);
        fVar6 = fVar6 + fVar5;
      }
      if (uVar4 == 0) {
        uVar4 = uVar3 & 0xff;
      }
    }
    if (((uVar3 & 0xff) + 1 & 0xff) % 7 == 0) {
      fVar6 = (float)FPMinNum((fVar6 + 3.0) * 0.25,0x40800000);
      cStack_24 = (char)(int)fVar6;
      iVar2 = (int)cStack_24;
      if (0 < iVar2) {
        (&cStack_1d)[iVar2] = (&cStack_1d)[iVar2] + '\x01';
      }
      fVar6 = 0.0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x1c);
  if ((param_2 != 0) || (uVar3 = 0, uVar4 < 0x15)) {
    fVar6 = (float)FPMinNum((float)(longlong)
                                   ((int)((short)(ushort)uStack_1c._2_1_ * 3 +
                                          (uStack_1c & 0xff) + (uStack_1c >> 8 & 0xff) * 2 +
                                          (uStack_1c >> 0x18) * 4 + 2) >> 2),0x40800000);
    cStack_24 = (char)(int)fVar6;
    uVar3 = (int)cStack_24 & ~((int)cStack_24 >> 0x1f);
  }
  return uVar3;
}


