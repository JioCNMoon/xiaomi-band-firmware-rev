// FUN_0c123b5e @ 0xc123b5e  (thumb)

int FUN_0c123b5e(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined4 *puVar3;
  int unaff_r10;
  int unaff_r11;
  
  puVar1 = (undefined1 *)(*pcRam200a19d0)(unaff_r11 + 1 + param_1);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    *puVar1 = 0x30;
    func_0x0c4349f0(puVar1 + 1);
    puVar1[param_1 + 1] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x10) >> 8);
    puVar1[param_1 + 2] = (char)*(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4349f0(puVar1 + param_1 + 3,*(undefined4 *)(unaff_r7 + 0xc),
                    *(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4349f0(puVar1 + param_1 + 3 + *(int *)(unaff_r7 + 0x10));
    iVar2 = small_work_cb();
  }
  (*pcRam200a19cc)(puVar1);
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(unaff_r5 + 0x124);
    iVar2 = small_work_cb();
    (*pcRam200a19cc)(*puVar3);
    *puVar3 = 0;
    *unaff_r8 = 1;
  }
  *(undefined1 *)(unaff_r10 + 0x2a5) = 0;
  if (iVar2 == 0x51) {
    iVar2 = 0;
  }
  return iVar2;
}


