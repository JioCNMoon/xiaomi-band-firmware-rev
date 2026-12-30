// FUN_0c70d528 @ 0xc70d528  (thumb)

undefined4 FUN_0c70d528(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar4;
  undefined4 unaff_r6;
  uint *unaff_r7;
  uint uVar5;
  char in_NG;
  char in_OV;
  uint in_stack_00000004;
  
  uVar5 = (uint)in_stack_00000004._3_1_;
  unaff_r4[2] = in_r3;
  if (in_NG != in_OV) {
    uVar4 = 7;
    uVar5 = uVar5 & 0x7f;
    do {
      if (in_r3 == 0) {
        iVar1 = unaff_r4[3];
        if (iVar1 == 0) {
          iVar1 = 0x2cc205d4;
        }
        unaff_r4[3] = iVar1;
        return 0;
      }
      iVar1 = (*(code *)*unaff_r4)();
      if (iVar1 == 0) {
        iVar1 = unaff_r4[3];
        if (iVar1 == 0) {
          iVar1 = 0x2cc205e4;
        }
        unaff_r4[3] = iVar1;
        return 0;
      }
      uVar3 = (uint)in_stack_00000004._3_1_;
      in_r3 = unaff_r4[2] + -1;
      unaff_r4[2] = in_r3;
      if (uVar4 < 0x20) {
        uVar5 = uVar5 | (uVar3 & 0x7f) << (uVar4 & 0xff);
      }
      else {
        if (uVar4 < 0x3f) {
          uVar2 = 0xff;
        }
        else {
          uVar2 = 1;
        }
        if (((in_stack_00000004 & 0x7f000000) != 0) && ((-1 < (int)uVar5 || (uVar3 != uVar2))))
        goto LAB_0c70d58e;
      }
      uVar4 = uVar4 + 7;
    } while ((int)(uVar3 << 0x18) < 0);
    if ((uVar4 == 0x23) && ((in_stack_00000004 & 0x70000000) != 0)) {
LAB_0c70d58e:
      iVar1 = unaff_r4[3];
      if (iVar1 == 0) {
        iVar1 = 0x2cc205f0;
      }
      unaff_r4[3] = iVar1;
      return 0;
    }
  }
  *unaff_r7 = uVar5;
  return unaff_r6;
}


