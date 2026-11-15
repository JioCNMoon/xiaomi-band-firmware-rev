/* __invoke_fs_cb @ 0xc3bf5a0 */

void __invoke_fs_cb(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r4 + 0x48) = param_1;
  *(undefined2 *)(unaff_r4 + 0x9c) = param_4;
  iVar2 = *(int *)(unaff_r6 + 0x24);
  if (iVar2 != 0) {
    *(int *)(unaff_r4 + 0x98) = *(int *)(unaff_r4 + 0x98) + iVar2;
  }
  uVar3 = (uint)(iVar2 != 0);
  if (*(int *)(unaff_r6 + 0x34) == 0) {
    iVar2 = *(int *)(unaff_r6 + 0x44);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(unaff_r4 + 0x98);
      goto code_r0x0c3bf414;
    }
    iVar2 = *(int *)(unaff_r6 + 0x54);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(unaff_r4 + 0x98);
      goto code_r0x0c3bf422;
    }
    if (uVar3 == 0) goto code_r0x0c3bf282;
    uVar4 = *(uint *)(unaff_r4 + 0x98);
  }
  else {
    uVar3 = uVar3 + 1;
    uVar4 = *(int *)(unaff_r4 + 0x98) + *(int *)(unaff_r6 + 0x34);
    *(uint *)(unaff_r4 + 0x98) = uVar4;
    iVar2 = *(int *)(unaff_r6 + 0x44);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r6 + 0x54);
    }
    else {
code_r0x0c3bf414:
      uVar4 = uVar4 + iVar2;
      *(uint *)(unaff_r4 + 0x98) = uVar4;
      iVar2 = *(int *)(unaff_r6 + 0x54);
      uVar3 = uVar3 + 1;
    }
    if (iVar2 != 0) {
code_r0x0c3bf422:
      uVar4 = uVar4 + iVar2;
      uVar3 = uVar3 + 1;
      *(uint *)(unaff_r4 + 0x98) = uVar4;
    }
  }
  *(uint *)(unaff_r4 + 0x98) = uVar4 / uVar3;
code_r0x0c3bf282:
  iVar2 = func_0x0c39d6e0();
  cVar1 = *(char *)(unaff_r4 + 0x48);
  if (((*(char *)(unaff_r4 + 0x9e) != cVar1) && (cVar1 != '\x01')) &&
     ((2 < *(ushort *)(iVar2 + 4) - 0x2c4 || (cVar1 != '\x02')))) {
    func_0x0c130d74(6,uRam0c3bf504,uRam0c3bf508,*(undefined4 *)(unaff_r4 + 0xa4));
    *(undefined1 *)(unaff_r4 + 0x9e) = *(undefined1 *)(unaff_r4 + 0x48);
    if (*(int *)(unaff_r4 + 0xa8) != 0) {
      func_0x0c12a910();
      func_0x0c31adb8(uRam0c3bf510);
      *(undefined4 *)(unaff_r4 + 0xa8) = 0;
      func_0x0c130d74(6,uRam0c3bf514,uRam0c3bf508);
    }
    if ((int)(uint)(*(int *)(unaff_r4 + 0xd8) == 0) <= *(int *)(unaff_r4 + 0xdc)) {
      *(int *)(unaff_r4 + 0xe0) = *(int *)(unaff_r4 + 0xe0) + 1;
    }
  }
  return;
}

