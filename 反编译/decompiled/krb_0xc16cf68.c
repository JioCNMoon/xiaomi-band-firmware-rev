/* krb @ 0xc16cf68 */

/* WARNING: Possible PIC construction at 0x0c16ba0e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c16ba12) */
/* WARNING: Removing unreachable block (ram,0x0c16dc24) */
/* WARNING: Removing unreachable block (ram,0x0c16dc2c) */
/* WARNING: Removing unreachable block (ram,0x0c16dc44) */

void krb(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
        uint param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ushort uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  *(uint *)(unaff_r4 + 0x148) = param_4 & 0xffff000f | (*(ushort *)(unaff_r5 + 6) & 0xfff) << 4;
  *(uint *)(unaff_r4 + 0xb0) = *(uint *)(unaff_r4 + 0xb0) | 2;
  *(uint *)(unaff_r4 + 0xbc) = *(uint *)(unaff_r4 + 0xbc) | 1;
  param_7 = param_6;
  *puRam0c16bfb0 = 1;
  puVar4 = (undefined1 *)&param_7;
  uVar3 = (uint)*pbRam0c16ba2c;
  if (uVar3 != 0) {
    uVar3 = *pbRam0c16ba30 ^ 1;
  }
  if (*pbRam0c16ba34 != uVar3) {
    *pbRam0c16ba34 = (byte)uVar3;
    if (uVar3 == 0) {
      func_0x0c16dbf4();
      puVar4 = &stack0x00000010;
      iVar1 = 0;
      param_2 = extraout_r1;
      uVar3 = param_7;
      uVar5 = param_8;
    }
    else {
      iVar1 = 3;
      uVar5 = 0xc16ba13;
    }
    *(undefined4 *)(puVar4 + -4) = uVar5;
    *(uint *)(puVar4 + -8) = uVar3;
    *(undefined4 *)(puVar4 + -0xc) = param_2;
    *(int *)(puVar4 + -0x10) = iVar1;
    func_0x0c4c9064(0x1115,puVar4 + -10);
    if (iVar1 == 0) {
      uVar2 = *(ushort *)(puVar4 + -10) & 0xfdff;
    }
    else {
      uVar2 = *(ushort *)(puVar4 + -10) | 0x200;
    }
    *(ushort *)(puVar4 + -10) = uVar2;
    func_0x0c4c88cc(0x1115);
    return;
  }
  return;
}

