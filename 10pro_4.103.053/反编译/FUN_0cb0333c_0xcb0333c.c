// FUN_0cb0333c @ 0xcb0333c  (thumb)

uint FUN_0cb0333c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  char cStack_24;
  
  iVar5 = (int)cRam2ce47c6a;
  uVar3 = (uint)*(byte *)(param_2 + 0x7e8);
  pfVar4 = (float *)(param_2 + 0x7dc);
  uVar8 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x7e4));
  uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x7e0));
  uVar10 = FUN_0ca9d35c(*pfVar4);
  uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c561638(2,0x2cd10ed8,0x2cd10f60,iVar5,0x2cd10ed8,*(undefined1 *)(param_2 + 0x7ec),uVar10,
               uVar9,uVar8,uVar3);
  bVar1 = *(byte *)(param_2 + 0x7e8);
  bVar2 = *(byte *)(param_2 + 0x7ec);
  if (bVar1 == 0x65) {
    if (bVar2 == 0x65) {
      bVar1 = *(byte *)(param_2 + 0x7d9);
      *(byte *)(param_2 + 0x7e8) = bVar1;
      goto LAB_0cb03400;
    }
    *(byte *)(param_2 + 0x7e8) = bVar2;
    bVar1 = bVar2;
  }
  else if (bVar2 == 0x65) {
LAB_0cb03400:
    fVar7 = (float)bVar1 * *(float *)(param_2 + 0x7e4) +
            (*pfVar4 + *(float *)(param_2 + 0x7e0)) * (float)(longlong)param_1;
    goto LAB_0cb033ca;
  }
  fVar7 = (float)(longlong)param_1 * *(float *)(param_2 + 0x7e0) + *pfVar4 * (float)bVar2 +
          *(float *)(param_2 + 0x7e4) * (float)bVar1;
LAB_0cb033ca:
  uVar6 = (uint)(0.0 < fVar7) * (int)fVar7;
  cStack_24 = (char)uVar6;
  uVar6 = uVar6 & 0xff;
  if (bVar1 != 0x1e) {
    bVar2 = cStack_24 - bVar1;
    if ((char)bVar2 < '\0') {
      bVar2 = -bVar2;
    }
    if (9 < bVar2) {
      FUN_0c561638(2,0x2cd10ed8,0x2cd10f80,iVar5,0x2cd10ed8,uVar6,bVar1,uVar11,uVar9,uVar8,uVar3);
      fVar7 = (float)*(byte *)(param_2 + 0x7e8) * 0.4 + (float)(longlong)(int)uVar6 * 0.6;
      uVar3 = (uint)(0.0 < fVar7) * (int)fVar7;
      cStack_24 = (char)uVar3;
      *(char *)(param_2 + 0x7e8) = cStack_24;
      return uVar3 & 0xff;
    }
  }
  *(char *)(param_2 + 0x7e8) = cStack_24;
  return uVar6;
}


