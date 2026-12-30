// FUN_0c1b3c6a @ 0xc1b3c6a  (thumb)

undefined4 FUN_0c1b3c6a(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int in_stack_00000000;
  uint in_stack_00000004;
  
  puVar1 = (uint *)&stack0x00000008;
  iVar7 = *param_1;
  uVar8 = in_stack_00000004;
  if (in_stack_00000004 != 0xffffffff) {
    uVar8 = 0xffffffff;
    iVar6 = param_1[1];
    do {
      iVar5 = in_stack_00000000;
      if (iVar6 <= in_stack_00000000) {
        return 0;
      }
      while( true ) {
        uVar2 = (uint)*(byte *)(iVar7 + iVar5);
        in_stack_00000000 = iVar5 + (uint)*(byte *)(uVar2 * 4 + 0x2cce9038);
        if (iVar6 < in_stack_00000000) {
          return 0;
        }
        if (uVar2 != 0xc0) break;
        uVar8 = *(uint *)(iVar5 + iVar7 + 1);
        iVar5 = in_stack_00000000;
        if (in_stack_00000000 == iVar6) {
          return 0;
        }
      }
      if (uVar2 != in_stack_00000004) {
        if (in_stack_00000004 < 0x100) {
          return 0;
        }
        if (uVar2 == 0) {
          return 0;
        }
        if (((((in_stack_00000004 & 0xff) != uVar2) &&
             (uVar2 != (in_stack_00000004 << 0x10) >> 0x18)) &&
            ((in_stack_00000004 << 8) >> 0x18 != uVar2)) && (uVar2 != in_stack_00000004 >> 0x18)) {
          return 0;
        }
        param_1[4] = uVar2;
      }
      uVar2 = (uint)*(byte *)(uVar2 * 4 + 0x2cce903b);
      iVar9 = iVar5 + 1;
      if (uVar2 < 0x13) {
        if (uVar2 < 5) goto LAB_0c1b3d62;
        puVar4 = puVar1 + 1;
        if ((1 << uVar2 & 0x72400U) == 0) {
          if ((1 << uVar2 & 0xa0U) == 0) goto LAB_0c1b3d62;
          uVar3 = *puVar1;
          uVar2 = (uint)*(byte *)(iVar7 + iVar9);
          if (uVar3 == 0xffffffff) goto LAB_0c1b3de8;
LAB_0c1b3d54:
          if (uVar2 != uVar3) {
            return 0;
          }
        }
        else {
          uVar3 = *puVar1;
          uVar2 = (uint)*(ushort *)(iVar7 + iVar9);
          if (uVar3 != 0xffffffff) goto LAB_0c1b3d54;
LAB_0c1b3de8:
          param_1[5] = uVar2;
        }
      }
      else {
        if ((uVar2 - 0x13 & 0xff) < 10) {
          switch(uVar2) {
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
            param_1[6] = *(int *)(iVar7 + iVar9);
            break;
          case 0x17:
            param_1[8] = *(int *)(iVar7 + iVar9);
            break;
          case 0x18:
            param_1[8] = *(int *)(iVar7 + iVar9);
            param_1[7] = (uint)*(byte *)(iVar5 + iVar7 + 5);
            break;
          case 0x19:
            param_1[8] = *(int *)(iVar7 + iVar9);
            param_1[7] = (uint)*(ushort *)(iVar5 + iVar7 + 5);
            break;
          case 0x1a:
            param_1[8] = *(int *)(iVar7 + iVar9);
            param_1[6] = *(int *)(iVar5 + iVar7 + 5);
            param_1[7] = (uint)*(byte *)(iVar5 + iVar7 + 9);
            break;
          case 0x1c:
            param_1[6] = *(int *)(iVar7 + iVar9);
            param_1[7] = (uint)*(ushort *)(iVar5 + iVar7 + 5);
          }
        }
LAB_0c1b3d62:
        puVar4 = puVar1;
      }
      in_stack_00000004 = *puVar4;
      puVar1 = puVar4 + 1;
    } while (in_stack_00000004 != 0xffffffff);
  }
  param_1[2] = in_stack_00000000;
  param_1[3] = uVar8;
  return 1;
}


