// FUN_0c1d3768 @ 0xc1d3768  (thumb)

undefined8 FUN_0c1d3768(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  undefined4 *puVar4;
  uint unaff_r11;
  
  unaff_r4[10] = param_4;
  uVar3 = (unaff_r11 + 1) * 2;
  while (unaff_r8 - 1 != unaff_r11) {
    *(uint *)(param_3 + unaff_r11 * 4) = uVar3 | 1;
    unaff_r11 = unaff_r11 + 1;
    if (unaff_r8 <= unaff_r11) goto LAB_0c1d358e;
    uVar3 = uVar3 + 2;
    param_3 = unaff_r4[0xe];
  }
  *(undefined4 *)(param_3 + (unaff_r8 - 1) * 4) = 1;
LAB_0c1d358e:
  if (unaff_r5 == (int *)0x0) {
    piVar1 = (int *)(*(code *)*unaff_r4)(unaff_r4 + 4,0x10);
    if (piVar1 == (int *)0x0) goto LAB_0c1d369c;
    *piVar1 = 1;
    piVar1[1] = -0x80000000;
  }
  else if (*(byte *)((int)unaff_r5 + 0xb) < 0x40) {
    *(byte *)((int)unaff_r5 + 0xb) = *(byte *)((int)unaff_r5 + 0xb) | 0xc0;
    piVar1 = unaff_r5;
  }
  else {
    uVar3 = (uint)(*(byte *)((int)unaff_r5 + 7) >> 7);
    puVar4 = unaff_r4 + 4;
    piVar1 = (int *)(*(code *)*unaff_r4)
                              (puVar4,((unaff_r5[1] & 0x7fffffffU) << uVar3) + (0x11 - uVar3));
    if (piVar1 == (int *)0x0) {
      iVar2 = *unaff_r5;
      *unaff_r5 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        if (*(byte *)((int)unaff_r5 + 0xb) < 0x40) {
          (*(code *)unaff_r4[1])(puVar4);
        }
        else {
          FUN_0c1b3ab0();
        }
      }
      goto LAB_0c1d369c;
    }
    *piVar1 = 1;
    *(byte *)((int)piVar1 + 7) =
         *(byte *)((int)piVar1 + 7) & 0x7f | *(byte *)((int)unaff_r5 + 7) & 0x80;
    piVar1[1] = piVar1[1] & 0x80000000U | unaff_r5[1] & 0x7fffffffU;
    uVar3 = (uint)(*(byte *)((int)unaff_r5 + 7) >> 7);
    func_0x0c4c8db0(piVar1 + 4,unaff_r5 + 4,(((unaff_r5[1] & 0x7fffffffU) << uVar3) + 1) - uVar3);
    iVar2 = *unaff_r5;
    *unaff_r5 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      if (*(byte *)((int)unaff_r5 + 0xb) < 0x40) {
        (*(code *)unaff_r4[1])(puVar4);
      }
      else {
        FUN_0c1b3ab0();
      }
    }
  }
  iVar2 = unaff_r4[0xf];
  unaff_r4[0xf] = *(uint *)(unaff_r4[0xe] + iVar2 * 4) >> 1;
  *(int **)(unaff_r4[0xe] + iVar2 * 4) = piVar1;
  piVar1[2] = -0x40000000;
  piVar1[3] = iVar2;
  unaff_r4[10] = unaff_r4[10] + 1;
  if (iVar2 != 0) {
    return CONCAT44(0xfffffff8,*(undefined4 *)(unaff_r4[0xe] + iVar2 * 4));
  }
LAB_0c1d369c:
  iVar2 = *(int *)(unaff_r6 + 0x10);
  if (*(char *)(iVar2 + 0x88) == '\0') {
    *(undefined1 *)(iVar2 + 0x88) = 1;
    FUN_0c1cfd50();
    *(undefined1 *)(iVar2 + 0x88) = 0;
    if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar2 + 0xdc))();
    }
  }
  return 0x600000000;
}


