// FUN_0c34d678 @ 0xc34d678  (thumb)

undefined4 FUN_0c34d678(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  float fVar9;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if ((param_1 == 0) || (unaff_r8 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, unaff_r8 == 0)) {
    FUN_0c124180(0x2cb6dfdc,0x493,0);
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0x35);
    unaff_r5 = unaff_r8 + 0x1000;
    iVar3 = param_3;
    FUN_0c130d20(6,0x2cb6e14c,*(undefined1 *)(unaff_r8 + 0x1a5e),*(undefined1 *)(param_1 + 0x34),
                 uVar6,param_3);
    if (*(char *)(unaff_r8 + 0x1a5e) != '\0') {
      uVar5 = 1;
      *(undefined1 *)(unaff_r8 + 0x1a60) = 1;
      if (param_3 == 0) {
        uVar5 = 0x100;
      }
      *(undefined2 *)(param_1 + 0x36) = uVar5;
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    fVar9 = 1e+06 / (float)*(uint *)(param_1 + 0x28);
    unaff_r6 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
    indoor_skating(*(int *)(param_1 + 0x2c) == 0);
    FUN_0c351d24();
    *(undefined4 *)(unaff_r8 + 0x1a4c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(unaff_r8 + 0x1a48) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(unaff_r8 + 0x1a54) =
         *(undefined4 *)((uint)*(byte *)(param_1 + 0x34) * 4 + 0x2cd0b288);
    outdoor_skating(*(undefined4 *)((uint)*(byte *)(param_1 + 0x34) * 4 + 0x2cd0b288),unaff_r6);
    uVar7 = *(uint *)((uint)*(byte *)(param_1 + 0x34) * 4 + 0x2cd0b288);
    if (uVar7 == 8) {
      uVar6 = *(uint *)(param_1 + 0x2c) / *(uint *)(param_1 + 0x28) & 0xffff;
LAB_0c34d74a:
      *(short *)(unaff_r8 + 0x1a58) = (short)uVar6;
      if (*(int *)(param_1 + 0x2c) != 0) goto LAB_0c34d7ca;
    }
    else {
      if (uVar7 < 9) {
        if ((uVar7 == 2) || (uVar7 == 4)) {
LAB_0c34d73e:
          uVar6 = (*(uint *)(param_1 + 0x2c) / *(uint *)(param_1 + 0x28) & 0x3fff) << 2;
          goto LAB_0c34d74a;
        }
      }
      else if (uVar7 == 0x40) goto LAB_0c34d73e;
      FUN_0c130d20(3,0x2cb6e184,0x2cd0b1ec,uVar7,uVar6,iVar3);
      *(undefined2 *)(unaff_r8 + 0x1a58) = 0;
      if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0c34d85e;
LAB_0c34d7ca:
      FUN_0c142194(&uStack_38);
      iVar3 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar6 = iStack_30 / 1000;
      iVar8 = uStack_38 * 1000000 + uVar6;
      iVar3 = iStack_34 +
              (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
      *(int *)(unaff_r8 + 0xe8) = iVar8;
      *(int *)(unaff_r8 + 0xec) = iVar3;
      FUN_0c130d20(6,0x2cb6e1ac,*(undefined2 *)(unaff_r8 + 0x1a58),iVar8,iVar8,iVar3);
      sections(*(undefined2 *)(unaff_r8 + 0x1a58));
      uVar6 = (uint)*(ushort *)(unaff_r8 + 0x1a58);
    }
    if (uVar6 != 0) {
      piVar1 = *(int **)(*(int *)(unaff_r8 + 0x140) + 0x18);
      (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(unaff_r8 + 0x140) + 4),2,6);
      *(undefined1 *)(param_1 + 0x35) = 1;
      cVar4 = *(char *)(unaff_r8 + 0x1a5e) + '\x01';
      *(char *)(unaff_r8 + 0x1a5e) = cVar4;
      if ((cVar4 == '\x01') && (*(char *)(param_1 + 0x34) == '\x03')) {
        FUN_0c34ec44(0x88,0);
        uVar2 = basketball(0x88);
        FUN_0c130d20(7,0x2cb6e1e0,uVar2);
      }
      page_setting_ephemeris_sub(*(undefined4 *)(unaff_r8 + 0x1a54));
      goto LAB_0c34d78e;
    }
  }
LAB_0c34d85e:
  page_setting_ephemeris_sub(*(undefined4 *)(unaff_r5 + 0xa54));
  *(undefined1 *)(unaff_r4 + 0x35) = 1;
  *(char *)(unaff_r5 + 0xa5e) = *(char *)(unaff_r5 + 0xa5e) + '\x01';
  FUN_0c14a59c(0,unaff_r8 + 0x118,&UNK_0c40deed,unaff_r8,*(uint *)(unaff_r5 + 0xa4c) / 100,0);
LAB_0c34d78e:
  FUN_0c130d20(6,0x2cb6e1fc,*(undefined1 *)(unaff_r4 + 0x34),unaff_r6,
               *(undefined2 *)(unaff_r5 + 0xa58));
  return 0;
}


