/* OI @ 0xc286cf8 */

void OI(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
  func_0x0c285504(param_1,*(undefined4 *)(unaff_r7 + 0x1c));
  if ((*(int *)(unaff_r7 + 0x2c) != *(int *)(unaff_r7 + 0x34)) ||
     (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x38))) {
    (**(code **)(*(int *)(unaff_r5 + 4) + 4))();
    uVar1 = unaff_r8[1];
    *(undefined4 *)(unaff_r4 + 0xdd0) = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0xdd4) = uVar1;
  }
  if (unaff_r9 == 0) {
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      goto code_r0x0c286a44;
    }
    func_0x0c285504();
    if (*(int *)(unaff_r7 + 0x34) == *(int *)(unaff_r4 + 0xdd0)) goto code_r0x0c286ccc;
code_r0x0c286a60:
    uVar1 = *(undefined4 *)(unaff_r4 + 0xdd4);
    *unaff_r6 = *(undefined4 *)(unaff_r4 + 0xdd0);
    unaff_r6[1] = uVar1;
    iVar2 = *(int *)(unaff_r5 + 4);
    *(undefined4 *)(unaff_r7 + 0x4c) = 2;
    (**(code **)(iVar2 + 4))(iVar2);
    uVar1 = unaff_r8[1];
    *(undefined4 *)(unaff_r4 + 0xdd0) = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0xdd4) = uVar1;
  }
  else {
    if (*(int *)(unaff_r7 + 0x24) == 0) goto code_r0x0c286c22;
    unaff_r8 = (undefined4 *)(unaff_r7 + 0x34);
code_r0x0c286a44:
    func_0x0c285504();
    if (*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r4 + 0xdd0)) goto code_r0x0c286a60;
code_r0x0c286ccc:
    if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r4 + 0xdd4)) goto code_r0x0c286a60;
  }
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    return;
  }
code_r0x0c286c22:
  uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
  *unaff_r10 = unaff_r11;
  unaff_r10[1] = uVar1;
  return;
}

