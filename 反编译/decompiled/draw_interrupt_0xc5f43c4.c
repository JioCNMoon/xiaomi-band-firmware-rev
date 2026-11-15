/* draw_interrupt @ 0xc5f43c4 */

undefined4 draw_interrupt(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  int unaff_r7;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float unaff_s16;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  
  iVar4 = func_0x0c229800(uRam0c5f43f8,0);
  if (iVar4 < 0) {
    func_0x0c5ed2f0(uRam0c5f4414);
    unaff_r5 = 0;
  }
  else {
    fVar11 = *(float *)(unaff_r7 + 8);
    uVar1 = *(undefined8 *)(unaff_r7 + 0xc);
    uVar2 = *(undefined8 *)(unaff_r7 + 0x14);
    fVar10 = *(float *)(unaff_r7 + 0x1c);
    fVar5 = *(float *)(unaff_r7 + 0x20);
    fVar8 = *(float *)(unaff_r7 + 0x24);
    fVar7 = *(float *)(unaff_r7 + 0x28);
    fVar6 = *(float *)(unaff_r7 + 0x2c);
    *(undefined1 *)(unaff_r7 + 3) = 0;
    func_0x0c229880(iVar4,0xa86,unaff_r7 + 3);
    fVar9 = fRam0c5f43fc;
    if ((*(char *)(unaff_r7 + 3) == -0x1b) &&
       (cVar3 = func_0x0c322df0(), fVar9 = fRam0c5f43f4, 1 < (byte)(cVar3 - 1U))) {
      fVar9 = fRam0c5f4410;
    }
    uVar12 = func_0x0c67de50((unaff_s16 * fVar11) / fVar9);
    func_0x0c67de50((unaff_s16 * fVar6) / fVar9);
    func_0x0c67de50((unaff_s16 * fVar7) / fVar9);
    func_0x0c67de50((unaff_s16 * fVar8) / fVar9);
    func_0x0c67de50((unaff_s16 * fVar5) / fVar9);
    func_0x0c67de50((unaff_s16 * fVar10) / fVar9);
    func_0x0c67de50((unaff_s16 * (float)((ulonglong)uVar2 >> 0x20)) / fVar9);
    func_0x0c67de50((unaff_s16 * (float)uVar2) / fVar9);
    func_0x0c67de50((unaff_s16 * (float)((ulonglong)uVar1 >> 0x20)) / fVar9);
    func_0x0c67de50((unaff_s16 * (float)uVar1) / fVar9);
    func_0x0c5ed2f0(uRam0c5f4400,extraout_r1,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    func_0x0c2296a4(iVar4);
  }
  return unaff_r5;
}

