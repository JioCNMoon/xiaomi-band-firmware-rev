/* update_title @ 0xc26c976 */

undefined4 update_title(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *in_r3;
  code *pcVar4;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  
  (*in_r3)(unaff_r4[1]);
  puVar3 = *(undefined4 **)(unaff_r7 + 4);
  unaff_r4[1] = 0;
  unaff_r4[3] = *(undefined4 *)(unaff_r7 + 0x10);
  unaff_r4[4] = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r4[5] = *puVar3;
  (*(code *)*unaff_r8)(*unaff_r4);
  (*(code *)*unaff_r8)(unaff_r4[1]);
  *unaff_r4 = unaff_r5;
  unaff_r4[1] = unaff_r11;
  unaff_r4[7] = *(undefined4 *)(unaff_r7 + 8);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
  unaff_r4[6] = *(undefined4 *)(unaff_r6 + 0x28);
  unaff_r4[2] = **(undefined4 **)(*(int *)(unaff_r10 + 0xc) + 0x1c4);
  iVar2 = func_0x0c26c2d8(uVar1);
  if (iVar2 == 0) {
    func_0x0c26c4b4();
    pcVar4 = (code *)*unaff_r8;
    unaff_r4[3] = 0;
    (*pcVar4)();
    (*(code *)*unaff_r8)();
    uVar1 = 0x1b;
  }
  else {
    if (*(undefined1 **)(unaff_r7 + 0x40) != (undefined1 *)0x0) {
      **(undefined1 **)(unaff_r7 + 0x40) = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

