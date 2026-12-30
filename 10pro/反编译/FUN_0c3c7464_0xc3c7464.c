// FUN_0c3c7464 @ 0xc3c7464  (thumb)

/* WARNING: Instruction at (ram,0x0c3c74fe) overlaps instruction at (ram,0x0c3c74fc)
    */

void FUN_0c3c7464(uint param_1,uint *param_2,byte *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  uint uVar5;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_50 [24];
  uint auStack_38 [5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  unaff_r7[0x12] = unaff_r4;
  uVar4 = (int)param_3 >> 0xe;
  param_1 = param_1 >> 0x15;
  puVar1 = param_2;
  if (param_1 != 0) {
    if (uVar4 == 0) {
      *unaff_r5 = param_3;
      unaff_r5[1] = param_1;
      unaff_r5[2] = 0;
      unaff_r5[3] = unaff_r6;
      param_3 = (byte *)((int)param_3 >> 0xf);
      uStack_20 = 0x60fe603e;
      puVar7 = auStack_50;
      uVar4 = 0;
      puVar1 = auStack_38;
      uVar3 = *param_3 - 1 & 0xff;
      if (uVar3 < 4) {
        param_3 = (byte *)0x2cd139a8;
      }
      if (uVar3 < 4) {
        unaff_r9 = *(int *)(param_3 + uVar3 * 4);
      }
      auStack_38[0] = 0;
      auStack_38[1] = 0;
      auStack_38[2] = 0;
      auStack_38[3] = 0;
      uStack_24 = 0;
      param_1 = 0;
      unaff_r6 = 0xfffffff0;
      unaff_r7 = puVar1;
      unaff_r8 = param_2;
      register0x00000054 = (BADSPACEBASE *)auStack_50;
      if (3 < uVar3) {
        unaff_r9 = 0x2cb31d9c;
        unaff_r6 = 0xfffffff0;
        register0x00000054 = (BADSPACEBASE *)puVar7;
      }
    }
    else {
      param_3 = (byte *)((int)param_2 << 0xc);
      param_1 = 0xfffffff0;
      unaff_r7 = param_2;
    }
  }
  FUN_0c141fe0(param_1,puVar1,param_3);
  uVar6 = *unaff_r7;
  uVar2 = unaff_r7[1];
  uVar3 = (int)unaff_r7[2] / 1000000;
  unaff_r7[3] = uVar4;
  *unaff_r7 = uVar4;
  unaff_r7[1] = uVar4;
  unaff_r7[2] = uVar4;
  FUN_0c141fe0(1,unaff_r7);
  *(int *)((int)register0x00000054 + 0x10) = unaff_r9;
  uVar5 = *unaff_r8;
  *(uint *)register0x00000054 = uVar6 * 1000 + uVar3;
  *(uint *)((int)register0x00000054 + 4) =
       ((uVar2 + ((((uVar2 << 5 | uVar6 >> 0x1b) - uVar2) - (uint)(uVar6 * 0x20 < uVar6)) * 4 |
                 uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
       uVar6 * 0x7d >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6 * 1000,uVar3);
  *(uint *)((int)register0x00000054 + 0x14) = (uint)(ushort)uVar5;
  uVar2 = *unaff_r7;
  uVar5 = unaff_r7[1];
  uVar3 = (int)unaff_r7[2] / 1000000;
  *(uint *)((int)register0x00000054 + 8) = uVar2 * 1000 + uVar3;
  *(uint *)((int)register0x00000054 + 0xc) =
       ((uVar5 + ((((uVar5 << 5 | uVar2 >> 0x1b) - uVar5) - (uint)(uVar2 * 0x20 < uVar2)) * 4 |
                 uVar2 * 0x1f >> 0x1e) + (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 |
       uVar2 * 0x7d >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2 * 1000,uVar3);
  LE_Set_Resolvable_Private_Address_Timeout(unaff_r6,uVar4,0x2cb7c5c8);
  return;
}


