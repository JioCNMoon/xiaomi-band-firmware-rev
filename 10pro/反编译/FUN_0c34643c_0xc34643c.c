// FUN_0c34643c @ 0xc34643c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0c34643c(undefined4 param_1,float *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bStack_39;
  uint uStack_38;
  undefined2 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  
  iVar3 = 5;
  do {
    bStack_39 = 9;
    FUN_0c345f0c(param_1,9,&bStack_39,1);
    if ((int)((uint)bStack_39 << 0x1f) < 0) break;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uStack_38 = CONCAT31(uStack_38._1_3_,1);
  uVar2 = FUN_0c345f0c(param_1,1,&uStack_38,6);
  uStack_30 = uStack_38;
  uStack_2c = uStack_34;
  if (cRam201070a9 == '\0') {
    if ((12000 < ((uStack_38 & 0xffff) + 6000 & 0xffff)) ||
       (20000 < ((uStack_38 >> 0x10) + 10000 & 0xffff))) {
      FUN_0c34611c(param_1,10,0);
      FUN_0c34611c(param_1,0xb,1);
      FUN_0c34611c(param_1,10,0xcd);
      cRam201070a9 = '\x01';
    }
  }
  else if ((((uStack_38 & 0xffff) + 4999 & 0xffff) < 9999) &&
          (((uStack_38 >> 0x10) + 7999 & 0xffff) < 15999)) {
    FUN_0c34611c(param_1,10,0);
    FUN_0c34611c(param_1,0xb,0);
    FUN_0c34611c(param_1,10,0xcd);
    cRam201070a9 = '\0';
  }
  fVar6 = (float)(longlong)
                 (int)(short)((short)cRam201070ad *
                             *(short *)((int)&uStack_30 + (uint)bRam201070b0 * 2)) / 10.0;
  fVar4 = (float)(longlong)
                 (int)(short)((short)cRam201070ac *
                             *(short *)((int)&uStack_30 + (uint)bRam201070af * 2)) / 10.0;
  fVar5 = (float)(longlong)
                 (int)(short)((short)cRam201070ae *
                             *(short *)((int)&uStack_30 + (uint)bRam201070b1 * 2)) / 10.0;
  fVar7 = fVar6 * _FUN_0c34666c + fVar4 * 1.1198 + fVar5 * 0.0003;
  fVar8 = fVar6 * 1.1221 + fVar4 * -0.0132 + fVar5 * 0.0227;
  fVar4 = fVar6 * 0.0237 + fVar4 * -0.1331 + fVar5 * 0.9994;
  *param_2 = fVar7;
  iVar3 = uRam201070b8 + 1;
  iRam201070bc = iRam201070bc + (uint)(0xfffffffe < uRam201070b8);
  bVar1 = uRam201070b8 != 0x3b;
  param_2[1] = fVar8;
  param_2[2] = fVar4;
  uRam201070b8 = iVar3;
  if (bVar1 || iRam201070bc != 0) {
    return uVar2;
  }
  uVar9 = FUN_0c67ddfc(fVar7);
  uVar10 = FUN_0c67ddfc(fVar4);
  uVar11 = FUN_0c67ddfc(fVar8);
  FUN_0c130d20(6,0x2cb6c800,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar11,uVar10);
  uRam201070b8 = 0;
  iRam201070bc = 0;
  return uVar2;
}


