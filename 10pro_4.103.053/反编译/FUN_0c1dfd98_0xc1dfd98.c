// FUN_0c1dfd98 @ 0xc1dfd98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c280030) */

undefined4 FUN_0c1dfd98(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int aiStack_28 [2];
  undefined *puStack_20;
  
  *(undefined1 *)(param_1 + 0x7c) = 3;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c280a18();
  }
  FUN_0c1dfc70(*(undefined4 *)(param_1 + 0x28));
  FUN_0ca61a5c(5,aiStack_28);
  uVar4 = (aiStack_28[0] * 1000 + (int)puStack_20 / 1000000) - *(int *)(param_1 + 0x88);
  if (uVar4 != 0) {
    uVar5 = *(uint *)(param_1 + 0x80);
    iVar6 = *(int *)(param_1 + 0x84);
    uVar2 = FUN_0ca9dd58(uVar5 * 1000,
                         (iVar6 + ((((iVar6 << 5 | uVar5 >> 0x1b) - iVar6) -
                                   (uint)(uVar5 * 0x20 < uVar5)) * 4 | uVar5 * 0x1f >> 0x1e) +
                                  (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 | uVar5 * 0x7d >> 0x1d,
                         uVar4 * 0x400,uVar4 >> 0x16);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    FUN_0ca4ef40(6,0,0x2cbcdba8,0x2cbcb8a4,0x2cbcd8d8,0x2cd7891c,uVar5,iVar6,uVar4,uVar2);
  }
  piVar3 = (int *)ps_record_2(1,0x148);
  if (piVar3 != (int *)0x0) {
    *piVar3 = param_1;
    iVar6 = FUN_0c1d9534();
    if (piVar3 != (int *)0x0) {
      piVar3[0x37] = *(int *)(param_1 + 0x28);
      piVar3[9] = iVar6;
      piVar3[10] = (int)&UNK_0c1e044d;
      piVar3[0xc] = 0;
      piVar3[0xd] = 0;
      *(undefined1 *)(piVar3 + 8) = 2;
      *(undefined1 *)(piVar3 + 1) = 6;
      piVar3[0xb] = 0;
      piVar3[0x36] = 0;
      piVar3[0x3b] = 0;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
      puStack_20 = &UNK_0c27f1c5;
      FUN_0c27e320(iVar6,piVar3 + 0x44,1,0xc27f61d);
      return 0;
    }
    return 0xffffffea;
  }
  FUN_0ca3dfe4(0x2cbcdbe0,0x452,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x83,0xc1dfe68);
  (*pcVar1)();
}


