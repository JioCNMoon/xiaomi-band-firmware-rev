/* recorder_opt_pause @ 0xc5f45c0 */

int recorder_opt_pause(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined8 *unaff_r7;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (unaff_r4 < 0xd0) {
    coprocessor_function2(7,1,6,in_cr14,in_cr11,in_cr6);
    puVar9 = (undefined4 *)func_0x0c124610();
    func_0x0c5ed2f0(uRam0c5f4714,uRam0c5f46e0,*puVar9);
    return -1;
  }
  iVar1 = func_0x0c5f38cc();
  if (iVar1 == 0) {
    func_0x0c5ed2f0(uRam0c5f418c);
  }
  else {
    func_0x0c5f264c(uRam0c5f4000);
    func_0x0c5f3858(uRam0c5f4010);
    func_0x0c135c68(1);
    iVar1 = func_0x0c5f38cc(unaff_r7 + 5);
    if (iVar1 != 0) {
      iVar2 = func_0x0c31b034(uRam0c5f4014,0);
      if (iVar2 == 0) {
        func_0x0c130d74(3,uRam0c5f419c,0);
      }
      uVar3 = uRam0c5f3ff8;
      *(float *)((int)unaff_r7 + 0x2c) = (float)(longlong)iVar2 / fRam0c5f4018;
      func_0x0c5f3858(uVar3);
      func_0x0c5f26bc(0);
      iVar2 = func_0x0c5f7b0c(uRam0c5f401c,unaff_r7 + 1,0x28);
      if (iVar2 < 0) {
        func_0x0c130d74(3,uRam0c5f41a0);
      }
      fVar13 = *(float *)(unaff_r7 + 1);
      uVar3 = func_0x0c67de50(*(float *)((int)unaff_r7 + 0x14) / fVar13);
      uVar10 = func_0x0c6872ac(uVar3);
      func_0x0c67e154((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam0c5f3fe4,uRam0c5f3fe8);
      uVar3 = func_0x0c67e4f0();
      fVar12 = *(float *)((int)unaff_r7 + 0xc);
      uVar4 = func_0x0c67de50(*(float *)(unaff_r7 + 3) / fVar12);
      uVar10 = func_0x0c6872ac(uVar4);
      func_0x0c67e154((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam0c5f3fe4,uRam0c5f3fe8);
      uVar4 = func_0x0c67e4f0();
      fVar11 = *(float *)(unaff_r7 + 2);
      uVar5 = func_0x0c67de50(*(float *)((int)unaff_r7 + 0x1c) / fVar11);
      uVar10 = func_0x0c6872ac(uVar5);
      func_0x0c67e154((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam0c5f3fe4,uRam0c5f3fe8);
      uVar5 = func_0x0c67e4f0();
      uVar6 = func_0x0c67de50(*(float *)(unaff_r7 + 4) / fVar13);
      uVar10 = func_0x0c6872ac(uVar6);
      func_0x0c67e154((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam0c5f3fec,uRam0c5f3ff0);
      uVar6 = func_0x0c67e4f0();
      uVar7 = func_0x0c67de50(*(float *)((int)unaff_r7 + 0x24) / fVar12);
      uVar10 = func_0x0c6872ac(uVar7);
      func_0x0c67e154((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam0c5f3fec,uRam0c5f3ff0);
      uVar7 = func_0x0c67e4f0();
      uVar8 = func_0x0c67de50(*(float *)(unaff_r7 + 5) / fVar11);
      uVar10 = func_0x0c6872ac(uVar8);
      func_0x0c67e154((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uRam0c5f3fec,uRam0c5f3ff0);
      uVar8 = func_0x0c67e4f0();
      iVar2 = func_0x0c31b258(uRam0c5f401c,unaff_r7 + 6,0x28);
      if (iVar2 < 0) {
        func_0x0c130d74(3,uRam0c5f41a0);
      }
      uVar10 = func_0x0c67de50(*(undefined4 *)(unaff_r7 + 6));
      *unaff_r7 = uVar10;
      func_0x0c67de50(uVar8);
      func_0x0c67de50(uVar7);
      func_0x0c67de50(uVar6);
      func_0x0c67de50(uVar5);
      func_0x0c67de50(uVar4);
      func_0x0c67de50(uVar3);
      func_0x0c67de50(*(undefined4 *)((int)unaff_r7 + 0x54));
      func_0x0c67de50(*(undefined4 *)(unaff_r7 + 10));
      func_0x0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c));
      func_0x0c67de50(*(undefined4 *)(unaff_r7 + 9));
      func_0x0c67de50(*(undefined4 *)((int)unaff_r7 + 0x44));
      func_0x0c67de50(*(undefined4 *)(unaff_r7 + 8));
      func_0x0c67de50(*(undefined4 *)((int)unaff_r7 + 0x3c));
      func_0x0c67de50(*(undefined4 *)(unaff_r7 + 7));
      func_0x0c67de50(*(undefined4 *)((int)unaff_r7 + 0x34));
      func_0x0c5ed2f0(uRam0c5f4174,extraout_r1,*(undefined4 *)unaff_r7,
                      *(undefined4 *)((int)unaff_r7 + 4));
      return iVar1;
    }
    func_0x0c5ed2f0(uRam0c5f4198);
  }
  return 0;
}

