// FUN_0c4f1c04 @ 0xc4f1c04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4f1bf6) */
/* WARNING: Removing unreachable block (ram,0x0c4f1bfa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f1c04(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  iVar2 = iRam0000001c;
  if (in_ZR != '\0') {
    uRam0c4f1c28 = 0x31b4f894;
    uRam0c4f1c2c = 0xd50d07db;
    uRam0c4f1c30 = 0x31b0f8d4;
    puRam0c4f1c34 = (undefined *)0x2006b14b;
    iRam0c4f1c38 = 0x4a074b06;
    uRam0c4f1c3c = 0xf43f4907;
    return;
  }
  if (unaff_r4 < 0xb7) {
    func_0x0c4c8420(0x10,param_2 >> 0x1a,&stack0x00000088);
    func_0x0c4c9188(unaff_r4,2,0,0xb7);
    uVar1 = Keyboard(uRam0c4f1c08);
    func_0x0c4c8e78(unaff_r4,uVar1,0);
    func_0x0c4c8420(unaff_r4,0x144);
                    /* WARNING: Read-only address (ram,0x0c4f1c3c) is written */
    uRam0c4f1c3c = 0;
    uRam0c4f1c30 = FUN_0c125c38(uRam2cd1a704);
    puRam0c4f1c34 = &UNK_0c5b1689;
    iRam0c4f1c38 = unaff_r6 + 0x144;
                    /* WARNING: Read-only address (ram,0x0c4f1c30) is written */
                    /* WARNING: Read-only address (ram,0x0c4f1c34) is written */
                    /* WARNING: Read-only address (ram,0x0c4f1c38) is written */
                    /* WARNING: Read-only address (ram,0x0c4f1c28) is written */
                    /* WARNING: Read-only address (ram,0x0c4f1c2c) is written */
    uRam0c4f1c28 = 0;
    uRam0c4f1c2c = 0;
    FUN_0c988364(unaff_r4,0xc4f1c28);
    iVar2 = func_0x0c4c9448(unaff_r4,0,9);
    FUN_0c130d20(6,0x2cbbd3e8,0x2cb7aa24,_FUN_0c4f1c14);
    FUN_0c4f15f0();
    if (0x18c < iVar2 + -0x2af2f80f) {
      func_0x0c4c93c0();
      return;
    }
    return;
  }
  if ((iRam0000001c != 0) && ((int)((uint)*(byte *)(iRam0000001c + 0x1b4) << 0x1f) < 0)) {
    if (*(int *)(iRam0000001c + 0x1b0) != 0) {
      FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
      func_0x0c4c8de8(*(undefined4 *)(iVar2 + 0x1b0));
    }
    return;
  }
  FUN_0c9d9860(0xfffff);
  return;
}


