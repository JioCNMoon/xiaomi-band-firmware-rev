// FUN_0c3ce2f0 @ 0xc3ce2f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ce2f0(void)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  
  func_0x0c4349c0();
  FUN_0c03b094(0);
  uVar4 = *unaff_r7;
  uVar2 = (ulonglong)_OhFwF;
  uVar5 = (uint)(uVar4 * uVar2);
  iVar1 = _OhFwF * unaff_r7[1];
  uVar3 = unaff_r7[2];
  *(undefined1 *)(unaff_r7 + 2) = unaff_r4;
  uVar3 = (int)uVar3 / 1000;
  *unaff_r7 = uVar5 + uVar3;
  unaff_r7[1] = iVar1 + (int)(uVar4 * uVar2 >> 0x20) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
  app_data_update(0x2c67306c,*(undefined4 *)(unaff_r5 + 0x460));
  return;
}


