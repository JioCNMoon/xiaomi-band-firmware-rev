// FUN_0c207cf4 @ 0xc207cf4  (thumb)

/* WARNING: Instruction at (ram,0x0c207d3a) overlaps instruction at (ram,0x0c207d38)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c207cf4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *piVar2;
  undefined4 unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *piVar3;
  undefined4 in_lr;
  undefined1 auStack_28 [12];
  
  iVar1 = (int)*(char *)(param_2 + param_1);
  *(undefined4 *)(param_3 + 0x7c) = unaff_r7;
  if (unaff_r6 != 0) {
    unaff_r5 = 0;
    register0x00000054 = (BADSPACEBASE *)auStack_28;
    unaff_r8 = 0;
    piVar2 = (int *)0x200a1e98;
    unaff_r9 = piRam200a1e9c;
    while (unaff_r9 != (int *)0x0) {
      piVar3 = *(int **)((int)unaff_r9 + *piVar2 + 4);
      FUN_0c207cb8(unaff_r9);
      iVar1 = *unaff_r9;
      unaff_r4 = unaff_r9;
      unaff_r9 = piVar3;
code_r0x0c207d3e:
      if (iVar1 != 0) {
        FUN_0c1d8498();
        *unaff_r4 = unaff_r8;
      }
      if (unaff_r4[1] != 0) {
        FUN_0c1d8498();
        unaff_r4[1] = unaff_r8;
      }
      if (unaff_r4[2] != 0) {
        FUN_0c1d8498();
        unaff_r4[2] = unaff_r8;
      }
      FUN_0c1d7ece(piVar2,unaff_r4);
      FUN_0c1d8498(unaff_r4);
      unaff_r5 = unaff_r5 + 1;
    }
    *(uint *)register0x00000054 = unaff_r5 & 0xffff;
    FUN_0c06b0e8(6,0x2c6951df,_FUN_0c207d7c,0x2c69697f);
    return;
  }
  piVar2 = (int *)VectorTableLookup(iVar1,in_lr,1);
  goto code_r0x0c207d3e;
}


