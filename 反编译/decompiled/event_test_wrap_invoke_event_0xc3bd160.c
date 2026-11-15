/* event_test_wrap_invoke_event @ 0xc3bd160 */

void event_test_wrap_invoke_event(undefined4 param_1,undefined1 param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  *(undefined1 *)(unaff_r4 + 0x1e) = param_2;
  func_0x0c130d74(6,uRam0c3bd194,uRam0c3bd184);
  *(undefined1 *)(unaff_r4 + 0x37) = unaff_r5;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0x120) + -0x3c;
  if ((*(byte *)(unaff_r4 + 0x1e) - 2 < 2) && (*(int *)(unaff_r4 + 0x14) - 0x46U < 0x33)) {
    *(undefined1 *)(unaff_r4 + 0x1c) = 2;
    if (*(char *)(unaff_r4 + 0x22) == '\0') {
      func_0x0c130d74(6,uRam0c3bd1ac,uRam0c3bd184);
    }
    else {
      uVar4 = func_0x0c31b034(uRam0c3bd198,0);
      *(undefined1 *)(unaff_r4 + 0xdc) = uVar4;
      uVar8 = func_0x0c31b034(uRam0c3bd19c,0);
      *(undefined4 *)(unaff_r4 + 0xd4) = uVar8;
      iVar6 = func_0x0c31b034(uRam0c3bd1a0,0);
      uVar7 = (uint)*(byte *)(unaff_r4 + 0x22) + *(int *)(unaff_r4 + 0xd4);
      uVar5 = uVar7 / (iVar6 + 1U);
      *(uint *)(unaff_r4 + 0xd4) = uVar7;
      *(uint *)(unaff_r4 + 0xd8) = iVar6 + 1U;
      *(char *)(unaff_r4 + 0xdc) = (char)uVar5;
      func_0x0c31afd4(uRam0c3bd198,uVar5 & 0xff);
      func_0x0c31afd4(uRam0c3bd19c,*(undefined4 *)(unaff_r4 + 0xd4));
      func_0x0c31afd4(uRam0c3bd1a0,*(undefined4 *)(unaff_r4 + 0xd8));
      func_0x0c130d74(6,uRam0c3bd1a4,uRam0c3bd184,*(undefined4 *)(unaff_r4 + 0xd4));
    }
  }
  func_0x0c130d74(7,uRam0c3bd18c,uRam0c3bd184,*(undefined1 *)(unaff_r4 + 0x22));
  bVar2 = *(byte *)(unaff_r4 + 0x22);
  if (bVar2 != 0) {
    uVar7 = *(int *)(unaff_r4 + 0x88) + (uint)bVar2;
    uVar5 = *(int *)(unaff_r4 + 0x8c) + 1;
    *(uint *)(unaff_r4 + 0x88) = uVar7;
    *(uint *)(unaff_r4 + 0x8c) = uVar5;
    *(byte *)(unaff_r4 + 0x42) = bVar2;
    uVar3 = uRam0c3bd1a8;
    uVar8 = uRam0c3bd184;
    *(char *)(unaff_r4 + 0x4e) = (char)(uVar7 / uVar5);
    func_0x0c130d74(6,uVar3,uVar8);
  }
  uVar1 = *(ushort *)(iRam0c3bd190 + 4);
  uVar5 = func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0xa8));
  if (uVar5 != uVar1) {
    func_0x0c130d74(3,uRam0c3bd1b0,uRam0c3bd184,0xffffffff);
  }
  *(undefined1 *)(unaff_r4 + 0xcc) = 0;
  uVar4 = *(undefined1 *)(unaff_r4 + 0x23);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x24);
  func_0x0c4c89d4();
  fVar9 = *(float *)(unaff_r4 + 0x130);
  fVar10 = *(float *)(unaff_r4 + 0x134);
  *(undefined1 *)(unaff_r4 + 0x1e) = 7;
  fVar11 = *(float *)(unaff_r4 + 0x138);
  *(float *)(unaff_r4 + 0x130) = fVar9 - (float)((uint)(0.0 < fVar9) * (int)fVar9 & 0xffff);
  *(float *)(unaff_r4 + 0x134) = fVar10 - (float)((uint)(0.0 < fVar10) * (int)fVar10 & 0xffff);
  *(float *)(unaff_r4 + 0x138) = fVar11 - (float)((uint)(0.0 < fVar11) * (int)fVar11 & 0xffff);
  *(undefined1 *)(unaff_r4 + 0x23) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x13c) = 0;
  return;
}

