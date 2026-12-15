// FUN_0c898d1e @ 0xc898d1e  (thumb)

void FUN_0c898d1e(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int iVar6;
  int unaff_r7;
  
  iVar2 = *(int *)(unaff_r5 + 0xb0);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x128) != 0) {
      func_0x0c596ec8();
      iVar2 = *(int *)(unaff_r5 + 0xb0);
    }
    func_0x0c597748(*(undefined4 *)(iVar2 + 0xe0));
    func_0x0c596b38(*(undefined4 *)(*(int *)(unaff_r5 + 0xb0) + 0xe4));
    func_0x0c596b38(*(undefined4 *)(unaff_r5 + 0xb0));
    *(undefined4 *)(unaff_r5 + 0xb0) = 0;
  }
  if (*(int *)(unaff_r5 + 0xb4) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(unaff_r5 + 0xb4) = 0;
  }
  *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(unaff_r7 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0xb8) = *(undefined4 *)(unaff_r7 + 0xb0);
  *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xa8);
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xa4);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa0);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x9c);
  uVar3 = *(byte *)(unaff_r5 + 0xae) & 2;
  if ((*(byte *)(unaff_r5 + 0xae) & 2) != 0) {
    *(undefined4 *)(unaff_r7 + 0x98) = 0x2ccc2308;
    func_0x0c596c78(3,0x2ccc21c8,0x54c,0x2cdfaafc);
    return;
  }
  iVar2 = *(int *)(unaff_r5 + 0x88);
  if (iVar2 != 0) {
    *(uint *)(unaff_r5 + 0x80) = uVar3;
    *(uint *)(unaff_r5 + 0x8c) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x84) = 0xffffffff;
    uVar5 = uVar3;
    if (0 < *(int *)(unaff_r5 + 0x90)) {
      do {
        iVar2 = *(int *)(iVar2 + uVar5 * 4);
        iVar6 = *(int *)(iVar2 + 0x30);
        if (iVar6 == 0) {
          pcVar1 = *(code **)(iVar2 + 0x10);
          if (pcVar1 != (code *)0x0) goto LAB_0c895280;
          func_0x0c596b38();
        }
        else {
          FUN_0c890678();
          iVar2 = *(int *)(*(int *)(unaff_r5 + 0x88) + uVar5 * 4);
          if ((iVar2 == 0) || (pcVar1 = *(code **)(iVar2 + 0x10), pcVar1 == (code *)0x0)) {
            func_0x0c596b38();
          }
          else {
LAB_0c895280:
            (*pcVar1)(iVar2,*(undefined4 *)(iVar2 + 0x28));
            func_0x0c596b38(*(undefined4 *)(*(int *)(unaff_r5 + 0x88) + uVar5 * 4));
            if (iVar6 == 0) goto LAB_0c895292;
          }
          func_0x0c597748(iVar6);
        }
LAB_0c895292:
        uVar4 = uVar5 + 1;
        *(uint *)(*(int *)(unaff_r5 + 0x88) + uVar5 * 4) = uVar3;
        iVar2 = *(int *)(unaff_r5 + 0x88);
        uVar5 = uVar4;
      } while ((int)uVar4 < *(int *)(unaff_r5 + 0x90));
    }
    func_0x0c596b38();
    *(undefined4 *)(unaff_r5 + 0x88) = 0;
    *(undefined4 *)(unaff_r5 + 0x90) = 0;
    *(undefined4 *)(unaff_r5 + 0x98) = 0;
  }
  *(undefined4 *)(unaff_r5 + 0x80) = 0;
  *(undefined4 *)(unaff_r5 + 0x84) = 0xffffffff;
  *(undefined4 *)(unaff_r5 + 0x8c) = 0;
  *(byte *)(unaff_r5 + 0xae) = *(byte *)(unaff_r5 + 0xae) & 0xfe;
  *(byte *)(unaff_r5 + 0xad) = *(byte *)(unaff_r5 + 0xad) & 0xfe;
  return;
}


