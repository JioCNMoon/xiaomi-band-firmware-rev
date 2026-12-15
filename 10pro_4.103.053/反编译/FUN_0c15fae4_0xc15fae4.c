// FUN_0c15fae4 @ 0xc15fae4  (thumb)

undefined4 FUN_0c15fae4(int *param_1,int *param_2)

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
  if (bVar5) {
    bVar6 = *(byte *)(iVar4 + 0x78) <= *(byte *)(iVar3 + 0x78);
    bVar5 = *(byte *)(iVar3 + 0x78) == *(byte *)(iVar4 + 0x78);
    if (bVar5) {
      if (bVar1 == 2) {
        fVar7 = *(float *)(iVar3 + 0x5c);
        fVar8 = *(float *)(iVar4 + 0x5c);
        if (fVar7 != fVar8) {
LAB_0c15fb1e:
          if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
            return 1;
          }
          return 0xffffffff;
        }
        fVar7 = *(float *)(iVar3 + 0x60);
        fVar8 = *(float *)(iVar4 + 0x60);
        if (fVar7 != fVar8) goto LAB_0c15fb1e;
        fVar7 = *(float *)(iVar3 + 100);
        fVar8 = *(float *)(iVar4 + 100);
        if (fVar7 != fVar8) goto LAB_0c15fb1e;
        fVar7 = *(float *)(iVar3 + 0x68);
        fVar8 = *(float *)(iVar4 + 0x68);
        if (fVar7 != fVar8) goto LAB_0c15fb1e;
      }
      else if (bVar1 == 3) {
        fVar7 = *(float *)(iVar3 + 0x6c);
        fVar8 = *(float *)(iVar4 + 0x6c);
        if (fVar7 != fVar8) goto LAB_0c15fb1e;
        fVar7 = *(float *)(iVar3 + 0x70);
        fVar8 = *(float *)(iVar4 + 0x70);
        if (fVar7 != fVar8) goto LAB_0c15fb1e;
        fVar7 = *(float *)(iVar3 + 0x74);
        fVar8 = *(float *)(iVar4 + 0x74);
        if (fVar7 != fVar8) goto LAB_0c15fb1e;
      }
      else if (bVar1 != 1) {
        FUN_0c175ce8(3,0x2cbdbda0,0x338,0x2cd81a70,0x2cbdbde4,bVar1);
      }
      uVar2 = (uint)*(ushort *)(iVar3 + 0x5a);
      bVar6 = *(ushort *)(iVar4 + 0x5a) <= uVar2;
      bVar5 = uVar2 == *(ushort *)(iVar4 + 0x5a);
      if (bVar5) {
        iVar3 = FUN_0c17a218(iVar3 + 9,iVar4 + 9,uVar2 * 5);
        if (iVar3 == 0) {
          return 0;
        }
        if (0 < iVar3) {
          return 1;
        }
        return 0xffffffff;
      }
    }
  }
  if (bVar6 && !bVar5) {
    return 1;
  }
  return 0xffffffff;
}


