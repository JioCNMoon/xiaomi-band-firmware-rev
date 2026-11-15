/* greater @ 0xc7a9034 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void greater(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_r3;
  int unaff_r4;
  undefined8 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r11;
  char in_NG;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (in_NG == '\0') {
    in_r3 = in_r3 + 0xd;
  }
  else {
    in_r3 = *(int *)(in_r3 + 0x14);
  }
  *(int *)(unaff_r6 + 0xc) = in_r3;
  *(undefined4 *)(unaff_r6 + 0x10) = _DAT_0c7a9078;
  iVar1 = func_0x0c6896b8(0x80);
  if (iVar1 != 0) {
    func_0x0c7a3fc8(iVar1,*(undefined4 *)(unaff_r4 + 4));
  }
  func_0x0c7a40b4(iVar1);
  uVar2 = *(undefined4 *)(unaff_r4 + 4);
  unaff_r7[5] = iVar1;
  uVar3 = func_0x0c7add60(uVar2,unaff_r7 + 5);
  piVar4 = (int *)unaff_r7[5];
  unaff_r7[5] = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1] + -1, piVar4[1] = iVar5, iVar5 == 0)) {
    (**(code **)(*piVar4 + 4))();
  }
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xe0000000 | uVar3 & 0x1fffffff;
  uVar6 = func_0x0c7a8b6c();
  if ((*(int *)(unaff_r11 + 0x10) != 0) && (*(int *)(*(int *)(unaff_r11 + 0x10) + 8) != 0)) {
    *unaff_r7 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 4) + 8) + 4);
    func_0x0c14b660(unaff_r7 + 2);
    lVar7 = func_0x0c67e7ac(unaff_r7[2],unaff_r7[3],uRam0c7a905c,0);
    func_0x0c14b660(unaff_r7 + 2);
    lVar8 = func_0x0c67e7ac(unaff_r7[2],unaff_r7[3],uRam0c7a905c,0);
    if ((int)(uint)((uint)(lVar8 - lVar7) < 0xb) <= (int)((ulonglong)(lVar8 - lVar7) >> 0x20)) {
      func_0x0c7a64f8(3,uRam0c7a9084,uRam0c7a9080,0x5e);
    }
    uVar2 = func_0x0c7a0fa8(unaff_r7[1]);
    (**(code **)(*(int *)(unaff_r11 + 0x10) + 8))(uVar2,iVar1);
  }
  *unaff_r5 = uVar6;
  return;
}

