// FUN_0c17e254 @ 0xc17e254  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17e3ba) */
/* WARNING: Removing unreachable block (ram,0x0c17e3ca) */
/* WARNING: Removing unreachable block (ram,0x0c17e3aa) */
/* WARNING: Removing unreachable block (ram,0x0c17e410) */
/* WARNING: Removing unreachable block (ram,0x0c17e430) */
/* WARNING: Removing unreachable block (ram,0x0c17e362) */
/* WARNING: Removing unreachable block (ram,0x0c17e420) */
/* WARNING: Removing unreachable block (ram,0x0c17e350) */
/* WARNING: Removing unreachable block (ram,0x0c17e494) */
/* WARNING: Removing unreachable block (ram,0x0c17e386) */
/* WARNING: Removing unreachable block (ram,0x0c17e3fe) */
/* WARNING: Removing unreachable block (ram,0x0c17e3da) */
/* WARNING: Removing unreachable block (ram,0x0c17e374) */
/* WARNING: Removing unreachable block (ram,0x0c17e398) */
/* WARNING: Removing unreachable block (ram,0x0c17e3ec) */
/* WARNING: Removing unreachable block (ram,0x0c17e440) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c17e254(undefined4 param_1)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint auStack_24 [2];
  
  uVar8 = 0;
  puVar5 = (uint *)sunRise(param_1,&iStack_30,&iStack_28,&uStack_2c,*in_stack_00000004,
                           in_stack_00000004[1],in_stack_00000004[2],in_stack_00000004[3],0);
  if (puVar5 == (uint *)0x0) {
    return 0;
  }
  if (in_stack_00000008 == 7) {
    auStack_24[0] = 0;
  }
  else {
    iVar6 = FUN_0c15285e(param_1,auStack_24,in_stack_00000004[4],in_stack_00000004[5]);
    uVar8 = auStack_24[0];
    if (iVar6 != 0) {
      return 0;
    }
    if (in_stack_00000008 == 6) {
      iVar6 = FUN_0c15285e(param_1,auStack_24,in_stack_00000004[6],in_stack_00000004[7]);
      if (iVar6 != 0) {
        return 0;
      }
    }
    else {
      auStack_24[0] = 0;
    }
    if (*(char *)(iStack_30 + 4) != '\0') {
      uVar8 = FUN_0c17afc4(param_1);
      return uVar8;
    }
  }
  bVar1 = (byte)uVar8;
  uVar2 = (ushort)uVar8;
  switch(in_stack_00000008 | iStack_28 << 3) {
  case 0:
    bVar3 = (byte)*puVar5;
    *(byte *)puVar5 = bVar3 + bVar1;
    goto code_r0x0c17e308;
  case 1:
    bVar3 = (byte)*puVar5;
    *(byte *)puVar5 = bVar3 & bVar1;
    goto code_r0x0c17e308;
  case 2:
    bVar3 = (byte)*puVar5;
    *(byte *)puVar5 = bVar3 | bVar1;
    goto code_r0x0c17e308;
  case 3:
    bVar3 = (byte)*puVar5;
    *(byte *)puVar5 = bVar3 - bVar1;
    goto code_r0x0c17e308;
  case 4:
    bVar3 = (byte)*puVar5;
    *(byte *)puVar5 = bVar3 ^ bVar1;
    goto code_r0x0c17e308;
  case 5:
    bVar3 = (byte)*puVar5;
    *(byte *)puVar5 = bVar1;
    goto code_r0x0c17e308;
  case 6:
    uVar7 = *puVar5;
    if ((uint)(byte)uVar7 == (uVar8 & 0xff)) {
      *(byte *)puVar5 = (byte)auStack_24[0];
    }
    uVar7 = (uint)(byte)uVar7;
    break;
  case 7:
    bVar3 = (byte)*puVar5;
code_r0x0c17e308:
    uVar7 = (uint)bVar3;
    break;
  case 8:
    uVar4 = (ushort)*puVar5;
    *(ushort *)puVar5 = uVar4 + uVar2;
    goto code_r0x0c17e31a;
  case 9:
    uVar4 = (ushort)*puVar5;
    *(ushort *)puVar5 = uVar4 & uVar2;
    goto code_r0x0c17e31a;
  case 10:
    uVar4 = (ushort)*puVar5;
    *(ushort *)puVar5 = uVar4 | uVar2;
    goto code_r0x0c17e31a;
  case 0xb:
    uVar4 = (ushort)*puVar5;
    *(ushort *)puVar5 = uVar4 - uVar2;
    goto code_r0x0c17e31a;
  case 0xc:
    uVar4 = (ushort)*puVar5;
    *(ushort *)puVar5 = uVar4 ^ uVar2;
    goto code_r0x0c17e31a;
  case 0xd:
    uVar4 = (ushort)*puVar5;
    *(ushort *)puVar5 = uVar2;
    goto code_r0x0c17e31a;
  case 0xe:
    uVar7 = *puVar5;
    if ((uint)(ushort)uVar7 == (uVar8 & 0xffff)) {
      *(ushort *)puVar5 = (ushort)auStack_24[0];
    }
    uVar7 = (uint)(ushort)uVar7;
    break;
  case 0xf:
    uVar4 = (ushort)*puVar5;
code_r0x0c17e31a:
    uVar7 = (uint)uVar4;
    break;
  case 0x10:
    uVar7 = *puVar5;
    *puVar5 = uVar7 + uVar8;
    break;
  case 0x11:
    uVar7 = *puVar5;
    *puVar5 = uVar7 & uVar8;
    break;
  case 0x12:
    uVar7 = *puVar5;
    *puVar5 = uVar7 | uVar8;
    break;
  case 0x13:
    uVar7 = *puVar5;
    *puVar5 = uVar7 - uVar8;
    break;
  case 0x14:
    uVar7 = *puVar5;
    *puVar5 = uVar7 ^ uVar8;
    break;
  case 0x15:
    uVar7 = *puVar5;
    *puVar5 = uVar8;
    break;
  case 0x16:
    uVar7 = *puVar5;
    if (uVar7 == uVar8) {
      *puVar5 = auStack_24[0];
    }
    break;
  case 0x17:
    uVar7 = *puVar5;
    break;
  default:
    goto LAB_0c17e496;
  }
  switch(uStack_2c) {
  case 0x17:
    uVar7 = uVar7 & 0xff;
    break;
  case 0x18:
    uVar7 = (uint)(short)uVar7;
    break;
  case 0x19:
    uVar7 = uVar7 & 0xffff;
    break;
  case 0x1a:
    break;
  case 0x1b:
    if ((int)uVar7 < 0) {
      uVar9 = FUN_0c485fe4();
      uVar8 = (uint)((ulonglong)uVar9 >> 0x20) & 0x7fffffff;
      if (0x7fefffff < uVar8 && (uint)((uint)uVar9 == 0) <= 0x7ff00000 - uVar8) {
        return 0;
      }
      return (uint)uVar9;
    }
    break;
  default:
LAB_0c17e496:
    uVar7 = FUN_0c064b80();
  case 0x16:
    uVar7 = (uint)(char)uVar7;
  }
  return uVar7;
}


