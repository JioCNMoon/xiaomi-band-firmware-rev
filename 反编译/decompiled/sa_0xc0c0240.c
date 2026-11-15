/* sa @ 0xc0c0240 */

void sa(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  bool bVar6;
  int iVar7;
  undefined4 uStack00000004;
  
code_r0x0c0c0240:
  param_4 = param_3 + param_1 + param_4;
LAB_0c0bff32:
  uStack00000004 = 0;
  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x18) + param_4;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
  func_0x0c0a7f18(unaff_r7 + 0x30,param_2,0x100);
  func_0x0c0bf3dc();
  func_0x0c080350(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 300,unaff_r7 + 0x48);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x9c);
  uVar5 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
code_r0x0c0bff80:
  if (unaff_r9 == uVar5) goto code_r0x0c0c0152;
code_r0x0c0bff86:
  if (unaff_r9 != 0) goto code_r0x0c0bffb4;
  iVar3 = *(int *)(unaff_r4 + 0x44);
  uVar2 = uVar1;
  if (iVar3 == 8) goto code_r0x0c0bffb4;
code_r0x0c0bff92:
  if (iVar3 != 0x10) {
    uVar1 = uVar2;
    if (unaff_r9 == uVar5) goto code_r0x0c0bfa6a;
    if (iVar3 != 2) goto joined_r0x0c0bffa6;
    goto code_r0x0c0bfa76;
  }
code_r0x0c0bfa78:
  if (unaff_r10 != 0) goto code_r0x0c0bffb4;
code_r0x0c0bfa80:
  iVar3 = unaff_r11[1];
  iVar7 = *unaff_r11;
  *(float *)(unaff_r7 + 0xcc) = (float)(longlong)*(int *)(unaff_r7 + 0x24);
  *(float *)(unaff_r7 + 200) = (float)(longlong)*(int *)(unaff_r7 + 0x20);
  *(float *)(unaff_r7 + 0xd4) = (float)(longlong)iVar3;
  *(float *)(unaff_r7 + 0xd0) = (float)(longlong)iVar7;
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x20);
  func_0x0c08166c(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0xac);
code_r0x0c0bfac0:
  unaff_r9 = unaff_r9 + 1;
  uVar5 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
  if (uVar5 <= unaff_r9) {
    return;
  }
  uVar4 = (uint)(*(int *)(unaff_r4 + 0x50) << 2) >> 0x11;
  bVar6 = unaff_r9 == uVar4 * (unaff_r9 / uVar4);
  if (bVar6) {
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
  }
  unaff_r10 = (uint)bVar6;
  iVar7 = func_0x0c0aa644(unaff_r9,0,uVar5 - 1,*(undefined4 *)(unaff_r4 + 0x48));
  iVar3 = func_0x0c0a9e7c();
  while( true ) {
    if (iVar3 == 0) goto code_r0x0c0bfe9a;
    if ((*(int *)(iVar3 + 0xc) <= iVar7) && (iVar7 <= *(int *)(iVar3 + 0x10))) break;
    func_0x0c076db0();
    func_0x0c077028();
    func_0x0c077028();
    iVar3 = func_0x0c0a9ea0();
  }
  if (unaff_r10 == 0) {
    func_0x0c0bef40();
    func_0x0c0bf00c();
    goto code_r0x0c0c0184;
  }
  func_0x0c0bee28();
  func_0x0c0bef40();
  func_0x0c0bf00c();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x53) << 0x19) < 0) goto code_r0x0c0bfebe;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x9c);
  uVar5 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
  if (unaff_r9 != uVar5) goto code_r0x0c0bff86;
code_r0x0c0c0152:
  iVar3 = *(int *)(unaff_r4 + 0x44);
  if ((iVar3 != 8) && (iVar3 != 0x10)) goto code_r0x0c0bfa6a;
  goto code_r0x0c0bffb4;
code_r0x0c0bfe9a:
  func_0x0c0bf00c();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x53) << 0x19) < 0) {
    if (unaff_r10 != 0) {
code_r0x0c0bfebe:
      iVar3 = *(int *)(unaff_r4 + 0x40);
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      if (iVar3 == 0) {
        func_0x0c0ada3c(unaff_r7 + 0x58,0x14,uRam0c0c0290,iVar7);
        *(int *)(unaff_r7 + 0x148) = unaff_r7 + 0x58;
        *(byte *)(unaff_r7 + 0x188) = *(byte *)(unaff_r7 + 0x188) | 0x40;
      }
      else if ((*(int *)(unaff_r4 + 0x5c) < (int)(uint)*(ushort *)(unaff_r7 + 0x10)) ||
              (iVar3 = *(int *)(iVar3 + (*(ushort *)(unaff_r7 + 0x10) + 0x3fffffff) * 4), iVar3 == 0
              )) {
        *(undefined4 *)(unaff_r7 + 0x148) = 0;
      }
      else {
        *(int *)(unaff_r7 + 0x148) = iVar3;
        *(byte *)(unaff_r7 + 0x188) = *(byte *)(unaff_r7 + 0x188) & 0xbf;
      }
      param_2 = (*(int *)(unaff_r4 + 0x54) * unaff_r9 * 10) /
                ((*(ushort *)(unaff_r4 + 0x50) & 0x7fff) - 1) + *(int *)(unaff_r4 + 0x58) * 10;
      if (*(int *)(unaff_r4 + 0x44) == 8) {
        param_4 = (-0xf - *(int *)(unaff_r7 + 0x174)) +
                  (*(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4));
        goto LAB_0c0bff32;
      }
      if (*(int *)(unaff_r4 + 0x44) == 0x10) {
        param_1 = *(int *)(unaff_r7 + 4);
        param_3 = *(int *)(unaff_r7 + 8);
        param_4 = *(int *)(unaff_r7 + 0x174) + 0xf;
        goto code_r0x0c0c0240;
      }
      param_4 = 0;
      goto LAB_0c0bff32;
    }
code_r0x0c0c0184:
    uVar2 = *(undefined4 *)(unaff_r7 + 0xdc);
    uVar5 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r7 + 0x9c);
    uVar2 = *(undefined4 *)(unaff_r7 + 0xdc);
    uVar5 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
    if (unaff_r10 != 0) goto code_r0x0c0bff80;
  }
  if (unaff_r9 != uVar5) {
    if ((unaff_r9 == 0) && (iVar3 = *(int *)(unaff_r4 + 0x44), iVar3 != 8)) goto code_r0x0c0bff92;
    goto code_r0x0c0bfa80;
  }
  iVar3 = *(int *)(unaff_r4 + 0x44);
  if ((iVar3 == 8) || (uVar1 = uVar2, iVar3 == 0x10)) goto code_r0x0c0bfa80;
code_r0x0c0bfa6a:
  uVar2 = uVar1;
  if (iVar3 != 2) {
joined_r0x0c0bffa6:
    uVar1 = uVar2;
    if (iVar3 == 4) goto code_r0x0c0bfa76;
  }
  *(undefined4 *)(unaff_r4 + 0x60) = uVar1;
  if (unaff_r10 == 0) goto code_r0x0c0bfa80;
code_r0x0c0bffb4:
  iVar3 = unaff_r11[1];
  iVar7 = *unaff_r11;
  *(float *)(unaff_r7 + 0x8c) = (float)(longlong)*(int *)(unaff_r7 + 0x24);
  *(float *)(unaff_r7 + 0x88) = (float)(longlong)*(int *)(unaff_r7 + 0x20);
  *(float *)(unaff_r7 + 0x94) = (float)(longlong)iVar3;
  *(float *)(unaff_r7 + 0x90) = (float)(longlong)iVar7;
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x20);
  func_0x0c08166c(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x6c);
  goto code_r0x0c0bfac0;
code_r0x0c0bfa76:
  *(undefined4 *)(unaff_r4 + 100) = uVar2;
  goto code_r0x0c0bfa78;
}

