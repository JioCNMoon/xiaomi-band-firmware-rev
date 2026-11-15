/* Changed @ 0xc3f624a */

undefined4 Changed(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  ushort uVar7;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined1 unaff_r11;
  
  func_0x0c5ed1c4();
  *(undefined4 *)(unaff_r7 + 0x10) = 0xffffffff;
  if (unaff_r10 + 2U < unaff_r9) {
    uVar1 = *(undefined2 *)(unaff_r8 + unaff_r10);
    *(uint *)(unaff_r7 + 0x14) = unaff_r10 + 2U;
    iVar3 = func_0x0c3f3518(uVar1);
    if (iVar3 == 0) goto code_r0x0c3f5b22;
    if ((int)(iVar3 + (*(uint *)(unaff_r7 + 0x14) & 0xffff)) <= (int)unaff_r9) {
      *(short *)(unaff_r7 + 0x74) = (short)iVar3;
      *(uint *)(unaff_r7 + 0x78) = unaff_r8 + (*(uint *)(unaff_r7 + 0x14) & 0xffff);
      goto code_r0x0c3f5b22;
    }
    func_0x0c5ed1c4(1,uRam0c3f6284,uRam0c3f6280);
code_r0x0c3f5dfc:
    unaff_r6 = 2;
    *(undefined1 *)(unaff_r7 + 0xdb) = unaff_r11;
    *(undefined1 *)(unaff_r7 + 0xd8) = 1;
    *(undefined2 *)(unaff_r7 + 0xdc) = 1;
  }
  else {
    func_0x0c5ed1c4(1,uRam0c3f5c28,uRam0c3f5c24);
code_r0x0c3f5b22:
    if (*(int *)(unaff_r7 + 0x10) != 0) goto code_r0x0c3f5dfc;
    pcVar6 = *(code **)(unaff_r4 + 0x10);
    *(undefined1 *)(unaff_r7 + 0xd8) = 1;
    *(undefined2 *)(unaff_r7 + 0xdc) = 1;
    *(undefined1 *)(unaff_r7 + 0xdb) = unaff_r11;
    iVar3 = (*pcVar6)();
    if (iVar3 != 0) {
      unaff_r6 = 2;
    }
  }
  func_0x0c5ed1c4(3,uRam0c3f5c20,uRam0c3f5c1c,1);
  uVar7 = *(short *)(unaff_r7 + 0xdc) + 6;
  if (0x207 < uVar7) {
    func_0x0c5ed1c4(1,uRam0c3f610c,uRam0c3f6108);
    uVar2 = 2;
    goto code_r0x0c3f59e6;
  }
  *(undefined1 *)(unaff_r7 + 0xde) = unaff_r6;
  uVar1 = func_0x0c3f3518(*(short *)(unaff_r7 + 0xdc) + 3);
  *(undefined2 *)(unaff_r7 + 0xd9) = uVar1;
  uVar1 = func_0x0c3f3518(*(undefined2 *)(unaff_r7 + 0xdc));
  *(undefined2 *)(unaff_r7 + 0xdc) = uVar1;
  if (unaff_r4 == 0) {
    func_0x0c5ed1c4(1,uRam0c3f628c,uRam0c3f6288);
code_r0x0c3f623c:
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *unaff_r5;
    uVar4 = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    *(undefined2 *)(unaff_r7 + 0x24) = *(undefined2 *)(unaff_r5 + 2);
    puVar5 = *(undefined4 **)(unaff_r4 + 8);
    *puVar5 = uVar2;
    puVar5[1] = uVar4;
    uVar1 = *(undefined2 *)(unaff_r5 + 2);
    *(undefined1 *)((int)puVar5 + 10) = unaff_r6;
    *(undefined2 *)(puVar5 + 2) = uVar1;
    if (uVar7 != 0) {
      if (*(char *)(unaff_r7 + 0x1c) == '\0') {
        func_0x0c4c8e04(*(int *)(unaff_r4 + 8) + 0xb,unaff_r7 + 0xd8,uVar7);
      }
      else {
        iVar3 = (**(code **)(unaff_r4 + 0x18))();
        if (iVar3 < 1) {
          func_0x0c5ed1c4(1,uRam0c3f6290,uRam0c3f6288,iVar3);
          goto code_r0x0c3f623c;
        }
      }
    }
    uVar2 = (**(code **)(unaff_r4 + 0xc))();
  }
code_r0x0c3f59e6:
  if (unaff_r8 != 0) {
    func_0x0c13904c();
  }
  return uVar2;
}

