//  @ 0xc421a20  (thumb)

void FUN_0c421a20(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar2 = func_0x0c3ef5a0();
  if ((iVar2 == 0) || (iVar2 = func_0x0c3ef528(), iVar2 != 0)) {
    iVar2 = func_0x0c3ef528();
    if ((iVar2 == 0) && ((uint)(*(int *)(unaff_r5 + 0x18) << 0x19) >> 0x1d == 1)) {
      bVar1 = *(byte *)(unaff_r6 + 0x2c75d756);
      fVar6 = (*(float *)(unaff_r5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) -
              *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8)) * 0.5;
    }
    else {
      iVar2 = func_0x0c3ef528();
      if ((iVar2 != 0) || ((uint)(*(int *)(unaff_r5 + 0x18) << 0x19) >> 0x1d != 2))
      goto LAB_0c421be8;
      bVar1 = *(byte *)(unaff_r6 + 0x2c75d756);
      fVar6 = *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) -
              *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
    }
    *(float *)(unaff_r4 + (uint)bVar1 * 4 + 0xd8) = fVar6;
  }
  else {
    fVar7 = *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
    fVar8 = *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
    fVar6 = (float)func_0x0c3ef964();
    fVar4 = (float)func_0x0c3ef638(uVar9);
    fVar5 = (float)func_0x0c3ef4e0();
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
         (((fVar8 - fVar7) - fVar6) - fVar4) - fVar5;
  }
LAB_0c421be8:
  iVar2 = func_0x0c3ef5a0();
  if ((iVar2 == 0) || (iVar2 = func_0x0c3ef528(), iVar2 != 0)) {
    iVar2 = func_0x0c3ef528();
    if ((iVar2 == 0) && (iVar2 = func_0x0c3f010c(), iVar2 == 2)) {
      *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d756) * 4 + 0xd8) =
           (*(float *)(unaff_r5 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8) -
           *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8)) * 0.5;
    }
    else {
      iVar2 = func_0x0c3ef528();
      if (iVar2 == 0) {
        iVar2 = func_0x0c3f010c();
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 0xc) = 0x12;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 8);
        if ((iVar2 == 3) != (iVar3 == 2)) {
          *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d756) * 4 + 0xd8) =
               *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8);
        }
      }
    }
  }
  else {
    fVar7 = *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8);
    fVar8 = *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8);
    fVar6 = (float)func_0x0c3ef964();
    fVar4 = (float)func_0x0c3ef638(uVar9);
    fVar5 = (float)func_0x0c3ef4e0();
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d756) * 4 + 0xd8) =
         (((fVar8 - fVar7) - fVar6) - fVar4) - fVar5;
  }
  return;
}


