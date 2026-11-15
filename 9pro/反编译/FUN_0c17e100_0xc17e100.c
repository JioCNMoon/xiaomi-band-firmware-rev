//  @ 0xc17e100  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17e3ba) */
/* WARNING: Removing unreachable block (ram,0x0c17e3ca) */
/* WARNING: Removing unreachable block (ram,0x0c17e3da) */
/* WARNING: Removing unreachable block (ram,0x0c17e440) */
/* WARNING: Removing unreachable block (ram,0x0c17e374) */
/* WARNING: Removing unreachable block (ram,0x0c17e430) */
/* WARNING: Removing unreachable block (ram,0x0c17e362) */
/* WARNING: Removing unreachable block (ram,0x0c17e420) */
/* WARNING: Removing unreachable block (ram,0x0c17e350) */
/* WARNING: Removing unreachable block (ram,0x0c17e494) */
/* WARNING: Removing unreachable block (ram,0x0c17e386) */
/* WARNING: Removing unreachable block (ram,0x0c17e3fe) */
/* WARNING: Removing unreachable block (ram,0x0c17e3aa) */
/* WARNING: Removing unreachable block (ram,0x0c17e398) */
/* WARNING: Removing unreachable block (ram,0x0c17e3ec) */
/* WARNING: Removing unreachable block (ram,0x0c17e410) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c17e100(undefined4 param_1)

{
  sbyte sVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint auStack_74 [2];
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  uint auStack_48 [4];
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_50 = 0x1e;
  iVar6 = func_0x0c15235c();
  if (iVar6 == 0) {
    return 0;
  }
  sVar1 = *(sbyte *)(in_stack_00000008 + 0x2c66107f);
  auStack_48[3] = func_0x0c1529e0(param_1,&uStack_38,*in_stack_00000004,in_stack_00000004[1]);
  if (auStack_48[3] != 0) {
    return 0;
  }
  if (in_stack_00000008 < 0x1c) {
    iVar7 = func_0x0c15285e(param_1,auStack_48 + 3);
    if (iVar7 != 0) {
      return 0;
    }
LAB_0c17e14e:
    uStack_2c = 0;
    uVar13 = 0;
  }
  else {
    iVar7 = func_0x0c153df4(param_1,&uStack_30,in_stack_00000004[2],in_stack_00000004[3]);
    if (iVar7 != 0) {
      return 0;
    }
    uVar13 = uStack_30;
    if (in_stack_00000008 == 0x1c) {
      auStack_48[3] = func_0x0c4866c8();
      goto LAB_0c17e14e;
    }
  }
  iVar7 = 0;
  if (2 < in_stack_00000000) {
    auStack_48[1] = uStack_2c;
    iVar7 = func_0x0c152596(param_1,uStack_2c,in_stack_00000004[4],in_stack_00000004[5]);
    uStack_2c = auStack_48[1];
  }
  uVar17 = CONCAT44(uStack_2c,uVar13);
  iVar14 = *(int *)(*(int *)(iVar6 + 0xc) + 0x28);
  if (*(char *)(iVar14 + 4) != '\0') {
    uVar8 = FUN_0c17afc4(param_1);
    return uVar8;
  }
  uVar8 = 1 << sVar1;
  iStack_34 = iStack_34 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uStack_38);
  bVar16 = uVar8 + uStack_38 <= *(uint *)(iVar6 + 0x14);
  iVar12 = -(uint)!bVar16 - iStack_34;
  if ((uint)bVar16 <= (uint)-iStack_34) {
    uVar8 = func_0x0c14d9ea(param_1,0x2c665838);
    return uVar8;
  }
  iVar14 = *(int *)(iVar14 + 8);
  iVar6 = *(int *)(iVar6 + 0x10) + uStack_38;
  switch(in_stack_00000008) {
  case 0x16:
  case 0x17:
    *(char *)(iVar14 + iVar6) = (char)auStack_48[3];
    return 0;
  case 0x18:
  case 0x19:
    if (iVar7 != 1) {
      auStack_48[3] = (auStack_48[3] & 0xff) << 8 | auStack_48[3] >> 8 & 0xff;
    }
    *(short *)(iVar14 + iVar6) = (short)auStack_48[3];
    return 0;
  case 0x1a:
  case 0x1b:
  case 0x1c:
    if (iVar7 != 1) {
      auStack_48[3] = func_0x0c14abc2(auStack_48[3]);
    }
    *(uint *)(iVar14 + iVar6) = auStack_48[3];
    return 0;
  case 0x1d:
    if (iVar7 != 1) {
      uVar17 = func_0x0c14abca(uVar13);
    }
    *(int *)(iVar14 + iVar6) = (int)uVar17;
    *(int *)(iVar14 + iVar6 + 4) = (int)((ulonglong)uVar17 >> 0x20);
    return 0;
  }
  uVar15 = 0xc17e24b;
  iVar7 = func_0x0c064b80();
  iStack_6c = iVar12 >> 2;
  uVar9 = *(undefined4 *)((int)auStack_48 + iVar7);
  uVar8 = 0;
  iStack_68 = iVar6;
  uStack_64 = uVar13;
  puStack_60 = auStack_48;
  iStack_5c = in_stack_00000008 + -0x16;
  iStack_58 = iVar14;
  uStack_54 = uVar15;
  puVar10 = (uint *)sunRise(uVar9,&iStack_80,&iStack_78,&uStack_7c,*puStack_4c,puStack_4c[1],
                            puStack_4c[2],puStack_4c[3],0);
  if (puVar10 == (uint *)0x0) {
    return 0;
  }
  if (auStack_48[0] == 7) {
    auStack_74[0] = 0;
  }
  else {
    iVar6 = func_0x0c15285e(uVar9,auStack_74,puStack_4c[4],puStack_4c[5]);
    uVar8 = auStack_74[0];
    if (iVar6 != 0) {
      return 0;
    }
    if (auStack_48[0] == 6) {
      iVar6 = func_0x0c15285e(uVar9,auStack_74,puStack_4c[6],puStack_4c[7]);
      if (iVar6 != 0) {
        return 0;
      }
    }
    else {
      auStack_74[0] = 0;
    }
    if (*(char *)(iStack_80 + 4) != '\0') {
      uVar8 = FUN_0c17afc4(uVar9);
      return uVar8;
    }
  }
  bVar2 = (byte)uVar8;
  uVar3 = (ushort)uVar8;
  switch(auStack_48[0] | iStack_78 << 3) {
  case 0:
    bVar4 = (byte)*puVar10;
    *(byte *)puVar10 = bVar4 + bVar2;
    goto code_r0x0c17e308;
  case 1:
    bVar4 = (byte)*puVar10;
    *(byte *)puVar10 = bVar4 & bVar2;
    goto code_r0x0c17e308;
  case 2:
    bVar4 = (byte)*puVar10;
    *(byte *)puVar10 = bVar4 | bVar2;
    goto code_r0x0c17e308;
  case 3:
    bVar4 = (byte)*puVar10;
    *(byte *)puVar10 = bVar4 - bVar2;
    goto code_r0x0c17e308;
  case 4:
    bVar4 = (byte)*puVar10;
    *(byte *)puVar10 = bVar4 ^ bVar2;
    goto code_r0x0c17e308;
  case 5:
    bVar4 = (byte)*puVar10;
    *(byte *)puVar10 = bVar2;
    goto code_r0x0c17e308;
  case 6:
    uVar11 = *puVar10;
    if ((uint)(byte)uVar11 == (uVar8 & 0xff)) {
      *(byte *)puVar10 = (byte)auStack_74[0];
    }
    uVar11 = (uint)(byte)uVar11;
    break;
  case 7:
    bVar4 = (byte)*puVar10;
code_r0x0c17e308:
    uVar11 = (uint)bVar4;
    break;
  case 8:
    uVar5 = (ushort)*puVar10;
    *(ushort *)puVar10 = uVar5 + uVar3;
    goto code_r0x0c17e31a;
  case 9:
    uVar5 = (ushort)*puVar10;
    *(ushort *)puVar10 = uVar5 & uVar3;
    goto code_r0x0c17e31a;
  case 10:
    uVar5 = (ushort)*puVar10;
    *(ushort *)puVar10 = uVar5 | uVar3;
    goto code_r0x0c17e31a;
  case 0xb:
    uVar5 = (ushort)*puVar10;
    *(ushort *)puVar10 = uVar5 - uVar3;
    goto code_r0x0c17e31a;
  case 0xc:
    uVar5 = (ushort)*puVar10;
    *(ushort *)puVar10 = uVar5 ^ uVar3;
    goto code_r0x0c17e31a;
  case 0xd:
    uVar5 = (ushort)*puVar10;
    *(ushort *)puVar10 = uVar3;
    goto code_r0x0c17e31a;
  case 0xe:
    uVar11 = *puVar10;
    if ((uint)(ushort)uVar11 == (uVar8 & 0xffff)) {
      *(ushort *)puVar10 = (ushort)auStack_74[0];
    }
    uVar11 = (uint)(ushort)uVar11;
    break;
  case 0xf:
    uVar5 = (ushort)*puVar10;
code_r0x0c17e31a:
    uVar11 = (uint)uVar5;
    break;
  case 0x10:
    uVar11 = *puVar10;
    *puVar10 = uVar11 + uVar8;
    break;
  case 0x11:
    uVar11 = *puVar10;
    *puVar10 = uVar11 & uVar8;
    break;
  case 0x12:
    uVar11 = *puVar10;
    *puVar10 = uVar11 | uVar8;
    break;
  case 0x13:
    uVar11 = *puVar10;
    *puVar10 = uVar11 - uVar8;
    break;
  case 0x14:
    uVar11 = *puVar10;
    *puVar10 = uVar11 ^ uVar8;
    break;
  case 0x15:
    uVar11 = *puVar10;
    *puVar10 = uVar8;
    break;
  case 0x16:
    uVar11 = *puVar10;
    if (uVar11 == uVar8) {
      *puVar10 = auStack_74[0];
    }
    break;
  case 0x17:
    uVar11 = *puVar10;
    break;
  default:
    goto LAB_0c17e496;
  }
  switch(uStack_7c) {
  case 0x17:
    uVar11 = uVar11 & 0xff;
    break;
  case 0x18:
    uVar11 = (uint)(short)uVar11;
    break;
  case 0x19:
    uVar11 = uVar11 & 0xffff;
    break;
  case 0x1a:
    break;
  case 0x1b:
    if ((int)uVar11 < 0) {
      uVar17 = func_0x0c485fe4();
      uVar8 = (uint)((ulonglong)uVar17 >> 0x20) & 0x7fffffff;
      if (0x7fefffff < uVar8 && (uint)((uint)uVar17 == 0) <= 0x7ff00000 - uVar8) {
        return 0;
      }
      return (uint)uVar17;
    }
    break;
  default:
LAB_0c17e496:
    uVar11 = func_0x0c064b80();
  case 0x16:
    uVar11 = (uint)(char)uVar11;
  }
  return uVar11;
}


