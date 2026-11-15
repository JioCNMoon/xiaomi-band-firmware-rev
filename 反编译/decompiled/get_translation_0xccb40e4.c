/* get_translation @ 0xccb40e4 */

/* WARNING: Control flow encountered bad instruction data */

undefined8 get_translation(uint param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r5;
  uint *unaff_r7;
  uint uVar12;
  uint in_lr;
  char in_NG;
  
code_r0x0ccb40e4:
  uVar9 = *(uint *)((int)register0x00000054 + 0x250);
  *(short *)(unaff_r7 + 0xb) = (short)param_1;
  *(short *)(param_2 + 0x1c) = (short)uVar9;
  *(char *)((int)unaff_r7 + 6) = (char)*(uint *)((int)register0x00000054 + 0x2a8);
  uVar10 = *(uint *)((int)register0x00000054 + 0x2d4);
  puVar5 = (uint *)((int)register0x00000054 + 0x28c);
  uVar9 = *(uint *)((int)register0x00000054 + 0x214);
  do {
    if (in_NG == '\0') {
      sVar3 = *(short *)((int)puVar5 * 2);
      bVar1 = *(byte *)((int)sVar3 + unaff_r5);
      if (sVar3 == 0) {
        *(uint **)((int)register0x00000054 + 0x230) = unaff_r7;
        *(uint **)((int)register0x00000054 + 0x230) = (uint *)((int)register0x00000054 + 0x214);
        *(uint **)((int)register0x00000054 + 0x25c) = unaff_r7;
        *(ushort *)(uVar9 + 0xc) = (ushort)bVar1;
        *(char *)(uVar9 + 0x12) = (char)sVar3;
        *(char *)(uVar10 + 0xd) = (char)uVar10;
        iVar4 = *(int *)(uVar9 + 0x58);
        *(char *)((int)unaff_r7 + 10) = (char)iVar4;
        uVar9 = (uint)*(byte *)(iVar4 + 0x16);
        *(short *)(uVar9 + 0x2a) = (short)unaff_r7;
        uRam0ccb4448 = (undefined2)uVar10;
        *(undefined2 *)(iVar4 + 0x34) = uRam0ccb4448;
        uRam0ccb4382 = (char)unaff_r5;
        *(uint *)(unaff_r5 + 0x74) = (uint)uRam0ccb43a8;
        *(uint *)((int)register0x00000054 + 0x204) = uVar9;
        *(int *)(uVar9 + 0x18) = *(int *)(*(byte *)((int)register0x00000054 + 0x2ce) + 0x28) + -0xa0
        ;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(short *)((int)register0x00000054 + 0x2a0) = sVar3;
      piVar6 = *(int **)((int)register0x00000054 + 0x2e8);
      uVar9 = (uint)*(ushort *)(uVar10 + 0x1c);
      param_4 = (uint *)((int)register0x00000054 + 0x23c);
      uVar12 = (uint)*(byte *)(*(uint *)((int)register0x00000054 + 0x2a4) + 2);
      *(short *)(uVar12 + 0x2a) = (short)(uint *)((int)register0x00000054 + 0x214);
      *piVar6 = (int)param_4;
      piVar6[1] = unaff_r5;
      piVar6[2] = uVar12;
      goto code_r0x0ccb411a;
    }
    *(char *)(uVar10 + 0x1e) = (char)unaff_r7;
    puVar5[3] = unaff_r5;
    uVar8 = *(uint *)((int)register0x00000054 + 0x214);
    *(char *)(uVar9 + 0x1a) = (char)uVar8;
    uVar12 = uRam0ccb42b0;
    if (unaff_r5 != 0) {
      param_4 = (uint *)((int)register0x00000054 + 0x244);
      *(uint *)((int)register0x00000054 + 0x270) = uVar9;
      if (uVar8 != 0) break;
      *(uint *)((int)register0x00000054 + 0x238) = uRam0ccb42b0;
      *(uint *)((int)register0x00000054 + 0x27c) = uRam0ccb42b0;
      *(uint *)((int)register0x00000054 + 0x250) = uVar9;
      uVar2 = *(ushort *)(bRam00000001 + 4);
      *(char *)((int)register0x00000054 + 0x255) = (char)uVar8;
      uVar10 = *(uint *)((int)register0x00000054 + 0x254);
      puVar5 = (uint *)(uint)*(ushort *)(uVar2 + 0x22);
      *(uint *)((int)register0x00000054 + 0x2c4) = 0;
      param_2 = uRam0ccb4274;
    }
    unaff_r5 = (uint)*(byte *)(uVar9 + 0x1a);
    in_NG = (int)(uVar8 & ~(uint)param_4) < 0;
    *(uint *)(uVar10 + 0x48) = param_2;
    unaff_r7 = *(uint **)((int)register0x00000054 + 0x268);
    *(uint *)(uVar10 + 0x68) = uVar8 & ~(uint)param_4;
    iVar4 = iRam0ccb42b4;
    *(uint *)((int)register0x00000054 + 0x1a8) = unaff_r5;
    *(uint **)((int)register0x00000054 + 0x1a8) = param_4;
    *(uint *)((int)register0x00000054 + 0x208) = uVar10;
    *(short *)(param_2 + 0xc) = (short)puVar5;
    *(uint **)((int)register0x00000054 + 0x19c) = unaff_r7;
    param_4[6] = uVar10;
    uVar2 = *(ushort *)(param_2 + iVar4);
    *(uint **)((int)register0x00000054 + 0x200) = unaff_r7;
    *(uint *)((int)register0x00000054 + 0x24c) = (uint)uVar2;
    puVar7 = *(undefined4 **)((int)register0x00000054 + 0x208);
    *(uint *)(iVar4 + 0x34) = param_2;
    param_2 = (uint)(ushort)puVar5[7];
    param_4 = (uint *)*puVar7;
    *(char *)((int)param_4 + 10) = (char)puVar7[1];
    if (uVar9 == 0) {
      *(uint *)((int)register0x00000054 + 600) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
  *(char *)((int)register0x00000054 + 0x25a) = (char)puVar5;
  *(uint *)(uVar8 + param_2) = unaff_r5;
  uVar11 = *(uint *)((int)register0x00000054 + 0x230);
  param_4 = (uint *)(uint)*(byte *)(uVar12 + 0xd);
  if (uVar8 != 0) {
code_r0x0ccb411a:
    uVar11 = (uint)(ushort)param_4[7];
    uVar10 = *(uint *)(uVar12 + 0x54);
    *(undefined2 *)(uVar11 + 0x34) = 0x43d0;
    *(undefined4 *)(uVar9 + 0x28) = uRam0ccb4438;
    uVar8 = *(uint *)(uVar11 + 0x54);
    *(char *)(uVar8 + uVar12) = (char)uVar12;
    *(uint *)((int)register0x00000054 + 500) = 0xccb43a0;
    uRam0ccb43d6 = 0xd0;
    *(uint *)((int)register0x00000054 + 0x280) = uVar8;
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = 0xccb43a0;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x10) = uVar11;
    *(uint *)((int)register0x00000054 + -0x14) = 0xccb43d0;
    *(uint *)((int)register0x00000054 + -0x18) = uVar10;
    *(uint *)((int)register0x00000054 + -0x1c) = uVar9;
    *(uint *)((int)register0x00000054 + 0x164) = uVar11;
    *(undefined2 *)(*(ushort *)(uVar12 + 0x22) + 0x22) = 0x43d0;
    return CONCAT44(*(uint *)((int)register0x00000054 + -0x1c),
                    (uint *)((int)register0x00000054 + 0x244));
  }
  *(char *)(param_2 + 0xe) = (char)param_2;
  param_1 = (uint)*(ushort *)(uVar12 + 10);
  uRam00000016 = (char)unaff_r5;
  *(char *)((int)param_4 + 6) = (char)uVar11;
  *(char *)(uVar10 + 0x16) = (char)param_2;
  *(uint *)((int)register0x00000054 + -300) = in_lr;
  *(uint *)((int)register0x00000054 + -0x130) = uVar12;
  *(uint **)((int)register0x00000054 + -0x134) = param_4;
  *(uint *)((int)register0x00000054 + -0x138) = param_2;
  *(uint *)((int)register0x00000054 + -0x13c) = param_1;
  param_4[0x16] = uVar12;
  unaff_r5 = 0xccb4370;
  *(undefined4 *)(param_1 + 0x48) = 0xccb4370;
  *(uint *)((int)register0x00000054 + 0xa0) = 0xccb4330;
  param_2 = (uint)*(byte *)((int)register0x00000054 + 0xa6);
  unaff_r7 = (uint *)((int)register0x00000054 + 0x110);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x13c);
  goto code_r0x0ccb40e4;
}

