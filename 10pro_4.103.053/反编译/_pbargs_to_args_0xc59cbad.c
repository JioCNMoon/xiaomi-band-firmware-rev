// _pbargs_to_args @ 0xc59cbad  (thumb)

/* WARNING: Possible PIC construction at 0x0c59cbdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59ce16: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59cd24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59ce00: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c59cd28) */
/* WARNING: Removing unreachable block (ram,0x0c59cdf8) */
/* WARNING: Removing unreachable block (ram,0x0c59cd3c) */
/* WARNING: Removing unreachable block (ram,0x0c59cd6c) */
/* WARNING: Removing unreachable block (ram,0x0c59cd40) */
/* WARNING: Removing unreachable block (ram,0x0c59ce1a) */
/* WARNING: Removing unreachable block (ram,0x0c59cbe0) */
/* WARNING: Removing unreachable block (ram,0x0c59cd56) */
/* WARNING: Removing unreachable block (ram,0x0c59cbe8) */
/* WARNING: Removing unreachable block (ram,0x0c59cbec) */
/* WARNING: Removing unreachable block (ram,0x0c59cbf2) */
/* WARNING: Removing unreachable block (ram,0x0c59cc16) */
/* WARNING: Removing unreachable block (ram,0x0c59cc1e) */
/* WARNING: Removing unreachable block (ram,0x0c59cc26) */
/* WARNING: Removing unreachable block (ram,0x0c59cc2e) */
/* WARNING: Removing unreachable block (ram,0x0c59cc36) */
/* WARNING: Removing unreachable block (ram,0x0c59cc3e) */
/* WARNING: Removing unreachable block (ram,0x0c59cc46) */
/* WARNING: Removing unreachable block (ram,0x0c59cc4e) */
/* WARNING: Removing unreachable block (ram,0x0c59cc56) */
/* WARNING: Removing unreachable block (ram,0x0c59cc60) */
/* WARNING: Removing unreachable block (ram,0x0c59cc6a) */
/* WARNING: Removing unreachable block (ram,0x0c59cc74) */
/* WARNING: Removing unreachable block (ram,0x0c59cc7e) */
/* WARNING: Removing unreachable block (ram,0x0c59cc80) */
/* WARNING: Removing unreachable block (ram,0x0c59cc92) */
/* WARNING: Removing unreachable block (ram,0x0c59ce04) */
/* WARNING: Removing unreachable block (ram,0x0c59ce0c) */
/* WARNING: Removing unreachable block (ram,0x0c59cd48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _pbargs_to_args(uint param_1,int param_2,undefined4 param_3,byte *param_4,undefined4 param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar5;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  uint auStack_108 [2];
  undefined1 auStack_100 [16];
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  
  if (param_2 == _DAT_0c59ce34) {
    auStack_108[0] = (uint)*param_4;
    func_0x0ca4ef40(6,0,_DAT_0c59ce4c,_DAT_0c59ce3c);
    uVar4 = _DAT_0c59ce54;
    pbVar2 = _DAT_0c59ce50;
    bVar1 = *param_4;
    uVar5 = (uint)bVar1;
    if (uVar5 == 0) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 4);
      *pbVar2 = bVar1;
    }
    else {
      if (uVar5 == 2) {
        if (*_DAT_0c59ce50 == 1) {
          param_5 = 1;
          uVar4 = _DAT_0c59ce5c;
        }
        else {
          auStack_108[0] = (uint)param_4[4];
          *_DAT_0c59ce44 = param_4[4];
          unaff_lr = 0xc59cd29;
          unaff_r4 = param_4;
          unaff_r5 = param_1;
          unaff_r6 = uVar5;
          unaff_r7 = auStack_100;
          register0x00000054 = (BADSPACEBASE *)auStack_108;
        }
SUB_0ca4ef40:
        *(undefined4 *)((int)register0x00000054 + -4) = _DAT_0c59ce3c;
        *(undefined4 *)((int)register0x00000054 + -8) = uVar4;
        *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
        *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
        *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
        *(uint *)((int)register0x00000054 + -0x18) = unaff_r5;
        *(byte **)((int)register0x00000054 + -0x1c) = unaff_r4;
        iVar3 = func_0x0ca4efc4();
        if (iVar3 != 0) {
          *(undefined1 **)((int)register0x00000054 + -0x24) =
               (undefined1 *)((int)register0x00000054 + -4);
          func_0x0c9fbb04(6,0,*(undefined4 *)((int)register0x00000054 + -8),
                          (undefined1 *)((int)register0x00000054 + -0x24));
        }
        return;
      }
      if (uVar5 == 4) {
        if (*_DAT_0c59ce50 == 1) {
          uVar4 = _DAT_0c59ce60;
          goto SUB_0ca4ef40;
        }
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        iVar3 = func_0x0c59c90c(param_1,&uStack_f0);
        if (iVar3 < 0) {
          func_0x0ca4ef40(3,0,_DAT_0c59ce64,_DAT_0c59ce3c);
        }
        else if (param_4[4] == 1) {
          unaff_lr = 0xc59ce1b;
          uVar4 = _DAT_0c59ce68;
          unaff_r4 = param_4;
          unaff_r5 = param_1;
          unaff_r6 = uVar5;
          unaff_r7 = auStack_100;
          register0x00000054 = (BADSPACEBASE *)auStack_108;
          goto SUB_0ca4ef40;
        }
        if ((int)(uStack_f0 << 0x1f) < 0) {
          func_0x0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
        }
      }
    }
  }
  else if ((param_2 == _DAT_0c59ce38) && (*param_4 == 1)) {
    auStack_108[0] = (uint)param_4[0x11];
    unaff_lr = 0xc59cbe1;
    uVar4 = _DAT_0c59ce40;
    unaff_r4 = param_4;
    unaff_r5 = auStack_108[0];
    unaff_r7 = auStack_100;
    register0x00000054 = (BADSPACEBASE *)auStack_108;
    goto SUB_0ca4ef40;
  }
  return;
}


