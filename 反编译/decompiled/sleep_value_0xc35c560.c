/* sleep_value @ 0xc35c560 */

void sleep_value(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 unaff_r4;
  byte bVar8;
  short *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
  param_1 = param_1 + 0x24;
code_r0x0c35c562:
  func_0x0c35822c(param_1,param_2);
  *(undefined1 *)(unaff_r7 + 0x24) = 0x50;
  func_0x0c35822c(0x42,unaff_r7 + 0x24);
  *unaff_r5 = 8;
  *(undefined1 *)(unaff_r7 + 0x24) = 5;
  func_0x0c35822c(0x20,unaff_r7 + 0x24);
  *(undefined1 *)(unaff_r7 + 0x38) = 7;
  uVar2 = func_0x0c35822c(0xb0,unaff_r7 + 0x38);
  func_0x0c130d74(unaff_r4,uRam0c35c5b0,uVar2);
  func_0x0c135d60(15000);
  do {
    if (*(int *)(unaff_r7 + 0xc) == 1) goto code_r0x0c35c360;
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    uVar2 = func_0x0c3582d8(0xb4,unaff_r7 + 0x28,2);
    uVar7 = (uint)*(byte *)(unaff_r7 + 0x28) | (*(byte *)(unaff_r7 + 0x29) & 1) << 8;
    func_0x0c130d74(6,uRam0c35c514,uVar7,uVar2);
    if (uVar7 < 4) {
      func_0x0c135d60(5000);
    }
    func_0x0c3582d8(0xb8,unaff_r7 + 0x2c,0xc);
    *(uint *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 0x2e) & 7;
    bVar6 = *(byte *)(unaff_r7 + 0x31) & 7;
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0x2c);
    uVar7 = (uint)*(ushort *)(unaff_r7 + 0x2f);
    *(uint *)(unaff_r7 + 0x10) = uVar7;
    if (bVar6 == 4) {
      uVar5 = 0;
      iVar3 = 1;
      iVar4 = 0;
      unaff_r9 = unaff_r9 + 1 & 0xffff;
    }
    else if (bVar6 == 5) {
      iVar3 = 1;
      iVar4 = 0;
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      uVar5 = uVar7;
      uVar7 = 0;
    }
    else {
      uVar5 = 0;
      if (bVar6 == 1) {
        iVar3 = 2;
        iVar4 = 1;
        uVar7 = 0;
      }
      else {
        iVar3 = 1;
        iVar4 = 0;
        uVar7 = uVar5;
      }
    }
    uVar1 = (uint)*(ushort *)(unaff_r7 + 0x32);
    bVar8 = *(byte *)(unaff_r7 + 0x34) & 7;
    *(uint *)(unaff_r7 + 0x18) = uVar1;
    if (bVar8 == 4) {
      unaff_r9 = unaff_r9 + 1 & 0xffff;
      uVar7 = uVar7 + uVar1;
code_r0x0c35c2bc:
      unaff_r8 = 0;
    }
    else if (bVar8 == 5) {
      unaff_r8 = 0;
      unaff_r10 = unaff_r10 + 1 & 0xffff;
      uVar5 = uVar5 + uVar1;
    }
    else {
      if (bVar8 != 1) goto code_r0x0c35c2bc;
      if (iVar4 == 1) {
        iVar3 = 3;
        iVar4 = 2;
        unaff_r8 = uVar1;
      }
      else {
        iVar3 = 2;
        unaff_r8 = 0;
        iVar4 = 1;
      }
    }
    uVar1 = (uint)*(ushort *)(unaff_r7 + 0x35);
    bVar8 = *(byte *)(unaff_r7 + 0x37) & 7;
    *(uint *)(unaff_r7 + 0x14) = uVar1;
    if (bVar8 == 4) {
      if (iVar4 != 2) {
        unaff_r8 = 0;
      }
      unaff_r9 = unaff_r9 + 1 & 0xffff;
      uVar7 = uVar7 + uVar1;
code_r0x0c35c40e:
      if (unaff_r9 != 0) goto code_r0x0c35c2fa;
code_r0x0c35c416:
      unaff_r11 = unaff_r9;
      if (unaff_r10 == 0) goto code_r0x0c35c420;
code_r0x0c35c306:
      *(uint *)(unaff_r7 + 0x1c) = uVar5 / unaff_r10;
    }
    else {
      if (bVar8 == 5) {
        unaff_r10 = unaff_r10 + 1 & 0xffff;
        uVar5 = uVar5 + uVar1;
code_r0x0c35c406:
        if (iVar4 != 2) {
          unaff_r8 = 0;
        }
        goto code_r0x0c35c40e;
      }
      if (bVar8 != 1) goto code_r0x0c35c406;
      if (iVar3 == 1) {
        unaff_r8 = 0;
        iVar3 = 1;
      }
      else {
        unaff_r8 = (unaff_r8 + *(int *)(unaff_r7 + 0x14)) / (iVar3 - 1U);
      }
      iVar4 = iVar3;
      if (unaff_r9 == 0) goto code_r0x0c35c416;
code_r0x0c35c2fa:
      unaff_r11 = uVar7 / unaff_r9;
      if (unaff_r10 != 0) goto code_r0x0c35c306;
code_r0x0c35c420:
      *(uint *)(unaff_r7 + 0x1c) = unaff_r10;
    }
    func_0x0c130d74(6,uRam0c35c518,iVar4,unaff_r9);
    func_0x0c130d74(6,uRam0c35c51c,unaff_r8,unaff_r11);
    func_0x0c130d74(6,uRam0c35c520,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c130d74(6,uRam0c35c524,*(undefined4 *)(unaff_r7 + 4),bVar6);
    unaff_r5 = psRam0c35c528;
    if (unaff_r8 < 0x5dc) break;
    if ((unaff_r8 < 0x7531) || (*psRam0c35c528 != 8)) goto code_r0x0c35c360;
    *(undefined1 *)(unaff_r7 + 0x38) = 6;
    uVar2 = func_0x0c35822c(0xb0,unaff_r7 + 0x38);
    func_0x0c130d74(6,uRam0c35c534,uVar2);
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    func_0x0c35822c(0x20,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x24) = 0x20;
    func_0x0c35822c(0x42,unaff_r7 + 0x24);
    *unaff_r5 = 0x40;
    *(undefined1 *)(unaff_r7 + 0x24) = 5;
    func_0x0c35822c(0x20,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x38) = 7;
    uVar2 = func_0x0c35822c(0xb0,unaff_r7 + 0x38);
    func_0x0c130d74(6,uRam0c35c534,uVar2);
    func_0x0c135d60(15000);
  } while( true );
  if (*psRam0c35c528 != 0x40) {
code_r0x0c35c360:
    iVar4 = iRam0c35c52c;
    func_0x0c130d74(6,uRam0c35c530,*(undefined4 *)(iRam0c35c52c + 0xc),
                    *(undefined2 *)(iRam0c35c52c + 0x16));
    *(short *)(iVar4 + 0x18) = (short)(*(int *)(unaff_r7 + 0x1c) << 1);
    *(uint *)(iVar4 + 0xc) = unaff_r8 << 1;
    *(short *)(iVar4 + 0x16) = (short)(unaff_r11 << 1);
    *(undefined1 *)(unaff_r7 + 0x38) = 6;
    uVar2 = func_0x0c35822c(0xb0,unaff_r7 + 0x38);
    func_0x0c130d74(6,uRam0c35c534,uVar2);
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    func_0x0c35822c(0x20,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x24) = 8;
    func_0x0c35822c(0x40,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x24) = 0x24;
    func_0x0c35822c(0x41,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x24) = 0x28;
    func_0x0c35822c(0x58,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x24) = 0x24;
    func_0x0c35822c(0x59,unaff_r7 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x24) = 5;
    func_0x0c35822c(0x20,unaff_r7 + 0x24);
    return;
  }
  unaff_r4 = 6;
  *(undefined1 *)(unaff_r7 + 0x38) = 6;
  uVar2 = func_0x0c35822c(0xb0,unaff_r7 + 0x38);
  func_0x0c130d74(6,uRam0c35c5b0,uVar2);
  param_2 = unaff_r7 + 0x24;
  param_1 = 0x20;
  *(undefined1 *)(unaff_r7 + 0x24) = 0;
  goto code_r0x0c35c562;
}

