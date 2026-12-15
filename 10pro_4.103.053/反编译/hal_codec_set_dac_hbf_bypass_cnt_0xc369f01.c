// hal_codec_set_dac_hbf_bypass_cnt @ 0xc369f01  (thumb)

/* WARNING: Possible PIC construction at 0x0c369f36: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c369f3a) */
/* WARNING: Removing unreachable block (ram,0x0c369f3e) */
/* WARNING: Removing unreachable block (ram,0x0c369f4a) */
/* WARNING: Removing unreachable block (ram,0x0c369f58) */
/* WARNING: Removing unreachable block (ram,0x0c369f5e) */
/* WARNING: Removing unreachable block (ram,0x0c369f68) */
/* WARNING: Removing unreachable block (ram,0x0c369fe4) */
/* WARNING: Removing unreachable block (ram,0x0c36a01e) */
/* WARNING: Removing unreachable block (ram,0x0c36a028) */
/* WARNING: Removing unreachable block (ram,0x0c36a032) */
/* WARNING: Removing unreachable block (ram,0x0c369f70) */
/* WARNING: Removing unreachable block (ram,0x0c369ffa) */
/* WARNING: Removing unreachable block (ram,0x0c36a03c) */
/* WARNING: Removing unreachable block (ram,0x0c36a006) */
/* WARNING: Removing unreachable block (ram,0x0c36a048) */
/* WARNING: Removing unreachable block (ram,0x0c36a00a) */
/* WARNING: Removing unreachable block (ram,0x0c36a054) */
/* WARNING: Removing unreachable block (ram,0x0c36a00e) */
/* WARNING: Removing unreachable block (ram,0x0c36a060) */
/* WARNING: Removing unreachable block (ram,0x0c36a012) */
/* WARNING: Removing unreachable block (ram,0x0c36a016) */
/* WARNING: Removing unreachable block (ram,0x0c369f7e) */
/* WARNING: Removing unreachable block (ram,0x0c369fce) */
/* WARNING: Removing unreachable block (ram,0x0c369fd6) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_set_dac_hbf_bypass_cnt
               (undefined4 param_1,int param_2,char *param_3,int param_4,ushort param_5)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  uint auStack_78 [14];
  undefined1 auStack_40 [32];
  
  if (param_2 == 0) {
    param_2 = param_4;
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      uVar2 = _DAT_0c36a080;
    }
    else {
      unaff_lr = 0xc369f3b;
      uVar2 = _DAT_0c36a084;
      unaff_r4 = param_4;
      unaff_r5 = param_1;
      unaff_r6 = (uint)param_5;
      unaff_r7 = auStack_40;
      register0x00000054 = (BADSPACEBASE *)auStack_78;
      auStack_78[0] = (uint)param_5;
    }
  }
  else {
    uVar2 = _DAT_0c36a09c;
  }
  *(int *)((int)register0x00000054 + -4) = param_2;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r4;
  iVar1 = func_0x0ca4efc4();
  if (iVar1 != 0) {
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -4)
    ;
    func_0x0c9fbb04(6,0,*(undefined4 *)((int)register0x00000054 + -8),
                    (undefined1 *)((int)register0x00000054 + -0x24));
  }
  return;
}


