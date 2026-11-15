//  @ 0xc2467a0  (thumb)

/* WARNING: Instruction at (ram,0x0c246808) overlaps instruction at (ram,0x0c246806)
    */
/* WARNING: Removing unreachable block (ram,0x0c246808) */

undefined4 FUN_0c2467a0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool bVar3;
  undefined1 in_stack_00000b07;
  
  puVar2 = &UNK_0c246a34;
  if (param_2 == (int *)0x0) {
LAB_0c2467ba:
    *param_2 = (int)param_4;
    param_2[1] = unaff_r4;
    param_2[2] = unaff_r5;
    uVar1 = 0xc;
    if (puVar2 != (undefined *)0x0) goto code_r0x0c246810;
    piRam0000000c = param_4;
    iRam00000010 = unaff_r4;
    puRam00000014 = puVar2;
    param_2[3] = 0;
    param_2[4] = 0xc;
    param_2[5] = unaff_r7;
    param_2[6] = 0;
    param_2[7] = (int)param_4;
    param_2[8] = 0xc;
    bVar3 = ((uint)puRam00000014 & 0x7f) == 7;
  }
  else {
    puVar2 = (undefined *)0xb1200000;
    *param_4 = unaff_r5;
    param_4[1] = unaff_r6;
    param_4 = param_4 + 2;
    bVar3 = unaff_r4 == 0x6a;
    if (unaff_r4 != 0) {
      *param_2 = (int)param_4;
      param_2[1] = unaff_r4;
      param_2[2] = unaff_r7;
      param_2 = param_2 + 3;
      goto LAB_0c2467ba;
    }
  }
  if (!bVar3) {
    return 0xc;
  }
  in_stack_00000b07 = 0;
  uRam200a4a6d = 0xff;
  uRam200cc13c = 0;
  func_0x0c066740(uRam200cc138,0x429);
  func_0x0c4340d0();
  func_0x0c46e964(0x2c6ab217);
  FUN_0c23e9c4();
                    /* WARNING: Could not recover jumptable at 0x0c246808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = FUN_0c23f948();
  param_4 = (int *)0x200cc12c;
code_r0x0c246810:
  if ((char)param_4[1] != '\0') {
    uVar1 = func_0x0c3b466c(0x160005,in_stack_00000b07,in_stack_00000b07);
  }
  return uVar1;
}


