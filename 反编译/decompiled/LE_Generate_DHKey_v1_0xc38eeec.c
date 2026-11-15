/* LE_Generate_DHKey_v1 @ 0xc38eeec */

void LE_Generate_DHKey_v1(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  float *unaff_r5;
  undefined4 in_fpscr;
  float in_s15;
  float fVar3;
  undefined8 uVar4;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bVar1 >> 7 == (bVar1 >> 4 & 1)) &&
     (fVar3 = *(float *)(param_2 + 0x14), (int)((uint)(fVar3 < in_s15) << 0x1f) < 0)) {
    uVar4 = func_0x0c67de50(ABS(fVar3));
    iVar2 = func_0x0c67e420((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c38ef34,uRam0c38ef38);
    if (iVar2 != 0) {
      *unaff_r5 = fVar3;
      *(float *)(param_1 + 0x6a4) = fVar3;
    }
  }
  return;
}

