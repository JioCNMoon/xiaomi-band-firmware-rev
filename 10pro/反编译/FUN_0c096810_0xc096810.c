// FUN_0c096810 @ 0xc096810  (FUN_0c3a2658)

undefined4 FUN_0c096810(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = *param_2;
  iVar3 = *param_1;
  bVar1 = *(byte *)(iVar3 + 4);
  bVar6 = *(byte *)(iVar4 + 4) <= bVar1;
  bVar5 = bVar1 == *(byte *)(iVar4 + 4);
  if (!bVar5) goto LAB_0c09682e;
  bVar6 = *(byte *)(iVar4 + 0x78) <= *(byte *)(iVar3 + 0x78);
  bVar5 = *(byte *)(iVar3 + 0x78) == *(byte *)(iVar4 + 0x78);
  if (!bVar5) goto LAB_0c09682e;
  if (bVar1 == 2) {
    fVar7 = *(float *)(iVar3 + 0x5c);
    fVar8 = *(float *)(iVar4 + 0x5c);
    if (-1 < (int)((uint)(ABS(fVar7 - fVar8) < 1.1920929e-07) << 0x1f)) goto LAB_0c096856;
    fVar7 = *(float *)(iVar3 + 0x60);
    fVar8 = *(float *)(iVar4 + 0x60);
    if (-1 < (int)((uint)(ABS(fVar7 - fVar8) < 1.1920929e-07) << 0x1f)) goto LAB_0c096856;
    fVar7 = *(float *)(iVar3 + 100);
    fVar8 = *(float *)(iVar4 + 100);
    if (-1 < (int)((uint)(ABS(fVar7 - fVar8) < 1.1920929e-07) << 0x1f)) goto LAB_0c096856;
    fVar7 = *(float *)(iVar3 + 0x68);
    fVar8 = *(float *)(iVar4 + 0x68);
LAB_0c09692c:
    if (-1 < (int)((uint)(ABS(fVar7 - fVar8) < 1.1920929e-07) << 0x1f)) {
LAB_0c096856:
      if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
        return 1;
      }
      return 0xffffffff;
    }
  }
  else {
    if (bVar1 == 3) {
      fVar7 = *(float *)(iVar3 + 0x6c);
      fVar8 = *(float *)(iVar4 + 0x6c);
      if (-1 < (int)((uint)(ABS(fVar7 - fVar8) < 1.1920929e-07) << 0x1f)) goto LAB_0c096856;
      fVar7 = *(float *)(iVar3 + 0x70);
      fVar8 = *(float *)(iVar4 + 0x70);
      if (-1 < (int)((uint)(ABS(fVar7 - fVar8) < 1.1920929e-07) << 0x1f)) goto LAB_0c096856;
      fVar7 = *(float *)(iVar3 + 0x74);
      fVar8 = *(float *)(iVar4 + 0x74);
      goto LAB_0c09692c;
    }
    if (bVar1 != 1) {
      func_0x0c0a9fa0(3,0x2cb35ccc,0x332,0x2cce0d20,0x2cb35d10,bVar1);
    }
  }
  uVar2 = (uint)*(ushort *)(iVar3 + 0x5a);
  bVar6 = *(ushort *)(iVar4 + 0x5a) <= uVar2;
  bVar5 = uVar2 == *(ushort *)(iVar4 + 0x5a);
  if (bVar5) {
    iVar3 = func_0x0c0ada3c(iVar3 + 9,iVar4 + 9,uVar2 * 5);
    if (iVar3 == 0) {
      return 0;
    }
    if (0 < iVar3) {
      return 1;
    }
    return 0xffffffff;
  }
LAB_0c09682e:
  if (bVar6 && !bVar5) {
    return 1;
  }
  return 0xffffffff;
}


