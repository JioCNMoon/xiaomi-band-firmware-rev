// _pbargs_to_args @ 0xc59a5bd  (thumb)

/* WARNING: Possible PIC construction at 0x0c5645ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c56465e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c56470e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c562ec8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c562abe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c562a9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c562f9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c562f22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59a658: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c562f26) */
/* WARNING: Removing unreachable block (ram,0x0c562f52) */
/* WARNING: Removing unreachable block (ram,0x0c562f2e) */
/* WARNING: Removing unreachable block (ram,0x0c562f9e) */
/* WARNING: Removing unreachable block (ram,0x0c562aa2) */
/* WARNING: Removing unreachable block (ram,0x0c562ac2) */
/* WARNING: Removing unreachable block (ram,0x0c562ecc) */
/* WARNING: Removing unreachable block (ram,0x0c562f72) */
/* WARNING: Removing unreachable block (ram,0x0c562ed2) */
/* WARNING: Removing unreachable block (ram,0x0c562f82) */
/* WARNING: Removing unreachable block (ram,0x0c562eea) */
/* WARNING: Removing unreachable block (ram,0x0c562ef8) */
/* WARNING: Removing unreachable block (ram,0x0c562efc) */
/* WARNING: Removing unreachable block (ram,0x0c562a18) */
/* WARNING: Removing unreachable block (ram,0x0c562a6e) */
/* WARNING: Removing unreachable block (ram,0x0c562a8a) */
/* WARNING: Removing unreachable block (ram,0x0c562a2c) */
/* WARNING: Removing unreachable block (ram,0x0c562a2e) */
/* WARNING: Removing unreachable block (ram,0x0c562aa4) */
/* WARNING: Removing unreachable block (ram,0x0c562a66) */
/* WARNING: Removing unreachable block (ram,0x0c564712) */
/* WARNING: Removing unreachable block (ram,0x0c564662) */
/* WARNING: Removing unreachable block (ram,0x0c56466c) */
/* WARNING: Removing unreachable block (ram,0x0c56467e) */
/* WARNING: Removing unreachable block (ram,0x0c564702) */
/* WARNING: Removing unreachable block (ram,0x0c56468a) */
/* WARNING: Removing unreachable block (ram,0x0c564698) */
/* WARNING: Removing unreachable block (ram,0x0c5646b0) */
/* WARNING: Removing unreachable block (ram,0x0c5646a0) */
/* WARNING: Removing unreachable block (ram,0x0c5645f2) */
/* WARNING: Removing unreachable block (ram,0x0c5646dc) */
/* WARNING: Removing unreachable block (ram,0x0c5646d4) */
/* WARNING: Removing unreachable block (ram,0x0c5645fc) */
/* WARNING: Removing unreachable block (ram,0x0c56135c) */
/* WARNING: Removing unreachable block (ram,0x0c59a65c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _pbargs_to_args(char *param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint *puVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_r2;
  undefined4 uVar6;
  int extraout_r3;
  undefined4 uVar7;
  char *unaff_r4;
  char *pcVar8;
  char *unaff_r5;
  int unaff_r6;
  uint *puVar9;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  uint *puVar11;
  undefined4 unaff_lr;
  uint auStack_38 [2];
  int iStack_30;
  char *pcStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  
  puVar11 = (uint *)(auStack_20 + 8);
  puVar10 = auStack_20 + 8;
  if ((param_2 == _DAT_0c59a668) && (*param_4 == '\x01')) {
    if (param_4[4] == '\0') {
      unaff_lr = 0xc59a65d;
      uVar4 = 6;
      uVar6 = _DAT_0c59a674;
      uVar7 = _DAT_0c59a670;
      unaff_r4 = param_4;
    }
    else {
      pcVar8 = *(char **)(param_1 + 0x23c);
      uVar7 = _DAT_0c562fa8;
      if (pcVar8 == (char *)0x0) {
        uVar4 = 3;
        uVar6 = _DAT_0c562fb8;
        param_1 = unaff_r5;
        puVar10 = unaff_r7;
        puVar11 = (uint *)register0x00000054;
      }
      else {
        unaff_r4 = param_1 + 0x230;
        puVar10 = auStack_20;
        if (param_4[4] == '\0') {
          if (pcVar8[0x18] == '\x02') {
            return;
          }
          unaff_r6 = *(int *)(pcVar8 + 0x1c);
          unaff_lr = 0xc562ecd;
          uVar4 = 4;
          uVar6 = _DAT_0c562fac;
          param_1 = pcVar8;
          puVar11 = (uint *)&iStack_30;
        }
        else {
          unaff_lr = 0xc562f27;
          uVar4 = 6;
          uVar6 = _DAT_0c562fb4;
          param_1 = pcVar8;
          puVar11 = (uint *)&iStack_30;
        }
      }
    }
  }
  else {
    if (param_2 != _DAT_0c59a66c) {
      return;
    }
    if (param_4[8] == '\x02') {
      puVar11 = *(uint **)(param_1 + 0x54);
      if (puVar11 == *(uint **)(param_1 + 0x58)) {
        param_1[0x60] = '\0';
      }
      else {
        cVar3 = param_1[0x60];
        param_1[0x60] = cVar3 + 1U;
        puVar9 = *(uint **)(param_1 + 0x58);
        if (1 < (byte)(cVar3 + 1U)) {
          do {
            while (puVar1 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar9 = puVar1;
              if (puVar11 == puVar1) goto LAB_0c59a62a;
            }
            func_0x0c9c1eac(puVar9[-1],*puVar1 & 0xfffffffe);
            puVar9 = puVar1;
          } while (puVar11 != puVar1);
LAB_0c59a62a:
          *(uint **)(param_1 + 0x58) = puVar11;
          param_1[0x60] = '\0';
        }
      }
    }
    if (param_4[8] != '\x03') {
      return;
    }
    sVar2 = *(short *)(param_4 + 10);
    unaff_r4 = param_1 + 0x230;
    puVar10 = auStack_28;
    if (((sVar2 == 0x78) || (sVar2 == 0x1e0)) || (sVar2 == 0x348)) {
      iVar5 = func_0x0ca48458();
      func_0x0ca9dd58(iVar5,iVar5 >> 0x1f,0x2a30,0);
      auStack_38[0] = (uint)*(ushort *)(param_4 + 10);
      pcStack_2c = (char *)((extraout_r3 +
                            ((((extraout_r3 << 5 | extraout_r2 >> 0x1b) - extraout_r3) -
                             (uint)(extraout_r2 * 0x20 < extraout_r2)) * 4 |
                            extraout_r2 * 0x1f >> 0x1e) +
                            (uint)CARRY4(extraout_r2 * 0x7c,extraout_r2)) * 8 |
                           extraout_r2 * 0x7d >> 0x1d);
      unaff_r6 = extraout_r2 * 1000;
      unaff_lr = 0xc564663;
      uVar4 = 6;
      uVar6 = _DAT_0c564720;
      uVar7 = _DAT_0c564718;
      param_1 = pcStack_2c;
      puVar11 = auStack_38;
      iStack_30 = unaff_r6;
    }
    else {
      unaff_lr = 0xc5645f3;
      uVar4 = 6;
      uVar6 = _DAT_0c56471c;
      uVar7 = _DAT_0c564718;
      param_1 = param_4;
      puVar11 = auStack_38;
    }
  }
  *(undefined4 *)((int)puVar11 + -4) = uVar7;
  *(undefined4 *)((int)puVar11 + -8) = uVar6;
  *(undefined4 *)((int)puVar11 + -0xc) = unaff_lr;
  *(undefined1 **)((int)puVar11 + -0x10) = puVar10;
  *(int *)((int)puVar11 + -0x14) = unaff_r6;
  *(char **)((int)puVar11 + -0x18) = param_1;
  *(char **)((int)puVar11 + -0x1c) = unaff_r4;
  iVar5 = func_0x0ca4efc4();
  if (iVar5 != 0) {
    *(undefined1 **)((int)puVar11 + -0x24) = (undefined1 *)((int)puVar11 + -4);
    func_0x0c9fbb04(uVar4,0,*(undefined4 *)((int)puVar11 + -8),(undefined1 *)((int)puVar11 + -0x24))
    ;
  }
  return;
}


