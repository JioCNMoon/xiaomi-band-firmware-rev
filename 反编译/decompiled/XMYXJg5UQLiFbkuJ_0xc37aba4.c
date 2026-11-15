/* XMYXJg5UQLiFbkuJ @ 0xc37aba4 */

void XMYXJg5UQLiFbkuJ(void)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r4;
  uint unaff_r5;
  int iVar7;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar8;
  uint unaff_r9;
  undefined4 uVar9;
  int unaff_r11;
  
LAB_0c37aaec:
  uVar9 = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
  iVar2 = func_0x0c372614();
  if (iVar2 == 0) {
    func_0x0c130d74(4,uRam0c37abf0,uRam0c37abec,uVar9);
  }
  else {
    func_0x0c37a740();
    uVar3 = *(ushort *)(iRam0c37abe4 + 10);
    if (uVar3 == 0) {
      uVar3 = 0xb4;
    }
    uVar9 = *(undefined4 *)(unaff_r11 + 0x69);
    *(undefined1 *)(unaff_r11 + 0xa9d) = *(undefined1 *)(unaff_r11 + 0x67);
    *(undefined4 *)(unaff_r11 + 0xa90) = uVar9;
    *(undefined1 *)(unaff_r11 + 0xa9c) = *(undefined1 *)(unaff_r11 + 0x68);
    *(undefined1 *)(unaff_r11 + 0xa9e) = *(undefined1 *)(unaff_r11 + 0x66);
    *(undefined4 *)(unaff_r11 + 0xa94) = uVar9;
    *(undefined4 *)(unaff_r11 + 0xa98) = uVar9;
    uVar1 = func_0x0c5fce94(*(undefined1 *)(unaff_r11 + 0x68),uVar3 & 0xff);
    *(undefined1 *)(unaff_r11 + 0xa9f) = uVar1;
    if ((-1 < *(int *)(unaff_r11 + 0x10)) && (unaff_r8 != 0)) {
      func_0x0c2297f4(*(int *)(unaff_r11 + 0x10),unaff_r11 + 0xa90,*(undefined2 *)(iRam0c37abe8 + 4)
                     );
    }
  }
  do {
    unaff_r5 = unaff_r5 + 1;
    uVar6 = unaff_r4 + 1;
    if (unaff_r5 == 0x20) goto code_r0x0c37aba8;
    while (unaff_r4 = uVar6 & 0xff, (1 << (unaff_r5 & 0xff) & unaff_r9) != 0) {
      uVar6 = unaff_r4;
      if (unaff_r6 == 0) {
joined_r0x0c37aae6:
        if (uVar6 != 0) {
code_r0x0c37aae8:
          unaff_r6 = 0;
          unaff_r8 = 0;
          goto LAB_0c37aaec;
        }
        break;
      }
      if (unaff_r5 != 0x1f) {
        if (unaff_r4 == 0) {
          unaff_r5 = unaff_r5 + 1;
          unaff_r6 = 1 << (unaff_r5 & 0xff) & unaff_r9;
          unaff_r4 = 1;
          uVar6 = unaff_r6;
          goto joined_r0x0c37aae6;
        }
        goto code_r0x0c37aae8;
      }
      if (unaff_r4 != 0) {
        unaff_r8 = (uint)(*(char *)(unaff_r11 + 0xd) == '\x02');
        goto LAB_0c37aaec;
      }
code_r0x0c37aba8:
      iVar2 = *(int *)(unaff_r7 + 0x10);
      iVar8 = *(int *)(unaff_r7 + 0xc) + 1;
      if (iVar8 == 8) {
        iVar7 = *(int *)(unaff_r7 + 4);
        iVar8 = *(int *)(unaff_r7 + 8) + 1;
        if (iVar8 == 10) {
          func_0x0c130d74(3,uRam0c37abf4,uRam0c37abd8);
          return;
        }
        uVar9 = *(undefined4 *)(iVar7 + 0x24);
        uVar4 = *(undefined4 *)(iVar7 + 0x28);
        uVar5 = *(undefined4 *)(iVar7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
        uVar9 = *(undefined4 *)(iVar7 + 0x34);
        uVar4 = *(undefined4 *)(iVar7 + 0x38);
        uVar5 = *(undefined4 *)(iVar7 + 0x3c);
        unaff_r6 = (uint)(iVar8 == 9);
        iVar2 = unaff_r7 + 0x14;
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar7 + 0x30);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        *(int *)(unaff_r7 + 8) = iVar8;
        iVar8 = 0;
        *(undefined4 **)(unaff_r7 + 4) = (undefined4 *)(iVar7 + 0x20);
      }
      if (unaff_r6 != 0) {
        unaff_r6 = (uint)(iVar8 == 7);
      }
      unaff_r9 = *(uint *)(iVar2 + 4);
      uVar6 = iVar8 << 5;
      *(int *)(unaff_r7 + 0xc) = iVar8;
      *(uint **)(unaff_r7 + 0x10) = (uint *)(iVar2 + 4);
      unaff_r5 = 0;
    }
  } while( true );
}

