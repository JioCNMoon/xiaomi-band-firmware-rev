// FUN_0c4628c8 @ 0xc4628c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c46294a) */
/* WARNING: Removing unreachable block (ram,0x0c462960) */
/* WARNING: Removing unreachable block (ram,0x0c462952) */
/* WARNING: Removing unreachable block (ram,0x0c46295a) */
/* WARNING: Removing unreachable block (ram,0x0c46295e) */
/* WARNING: Removing unreachable block (ram,0x0c46296a) */
/* WARNING: Removing unreachable block (ram,0x0c462986) */
/* WARNING: Removing unreachable block (ram,0x0c46298e) */
/* WARNING: Removing unreachable block (ram,0x0c462990) */
/* WARNING: Removing unreachable block (ram,0x0c462994) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4628c8(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r5;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[3] = (int)unaff_r7;
  if (!SBORROW4(unaff_r4,0xb9)) {
    FUN_0c130d20(0x11);
    FUN_0c4033fc(1);
    FUN_0c130d20(3,_FUN_0c4628c8,0x2cb96930,0x2cd213e4);
    FUN_0c4033fc(2);
    return;
  }
  *unaff_r7 = param_4;
  *unaff_r6 = unaff_r5;
  unaff_r6[1] = (int)unaff_r6;
  iVar1 = param_3 + 0xed;
  uVar2 = param_2 >> 0x11;
  unaff_r7[1] = param_4;
  unaff_r7[2] = uVar2;
  unaff_r7[3] = unaff_r5;
  *unaff_r6 = iVar1;
  unaff_r6[1] = uVar2;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = (int)(unaff_r7 + 4);
  *(int *)iVar1 = iVar1;
  *(int *)(param_3 + 0xf1) = unaff_r5;
  *(int **)(param_3 + 0xf5) = unaff_r6 + 4;
  if (param_2 != *(ushort *)((int)unaff_r6 + 0x46)) {
    if ((param_2 == 0) && (cRam20110cd0 != '\0')) {
      FUN_0c130d20(6,0x2cb9c5fc,0x2cb9c5ec,0x2cd2135c,uVar2);
      cRam20110cd0 = 0;
      FUN_0c467b14();
      return;
    }
    return;
  }
  return;
}


