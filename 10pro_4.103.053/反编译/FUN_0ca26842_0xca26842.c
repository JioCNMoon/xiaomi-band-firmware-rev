// FUN_0ca26842 @ 0xca26842  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0ca26842(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_stack_00000000;
  uint in_stack_00000004;
  uint *puStack_1c;
  uint uStack_18;
  
  if (in_stack_00000000 == 1) {
    uVar2 = FUN_0ca27b7c(param_1,0x318,&uStack_18);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    return uStack_18;
  }
  if (in_stack_00000000 == 8) {
    if (1 < in_stack_00000004) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      *puVar5 = 0x26;
      return 0xffffffff;
    }
    if (in_stack_00000004 != 0) {
      uVar2 = FUN_0ca27b7c(param_1,0x30b,0);
      return uVar2;
    }
    uVar2 = FUN_0ca27b7c(param_1,0x30c);
    return uVar2;
  }
  iVar3 = FUN_0ca0f2e0(param_1,&puStack_1c,0);
  puVar1 = puStack_1c;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    goto LAB_0ca268d8;
  }
  if (puStack_1c[4] == 0) {
LAB_0ca268ee:
    FUN_0ca0f3b8(puStack_1c);
    iVar3 = 9;
    goto LAB_0ca268d8;
  }
  switch(in_stack_00000000) {
  case 0:
    uVar6 = 0;
    goto LAB_0ca2692a;
  default:
    FUN_0ca0f3b8(puStack_1c);
    iVar3 = 0x16;
    goto LAB_0ca268d8;
  case 2:
    uVar2 = *puStack_1c;
    goto LAB_0ca26906;
  case 4:
    uVar6 = 0x313;
    break;
  case 5:
  case 0xd:
    goto LAB_0ca268ee;
  case 9:
    uStack_18 = (in_stack_00000004 << 0x19) >> 0x1f;
    uVar2 = FUN_0ca279bc(puStack_1c,0x30a,&uStack_18);
    if (uVar2 == 0) {
      *puVar1 = *puVar1 & 0xffffff6f | in_stack_00000004 & 0x90;
      if ((in_stack_00000004 & 0x10) == 0) {
        FUN_0ca0f3b8(puStack_1c);
        return 0;
      }
      uVar2 = FUN_0ca27e34(puVar1,2,0,0,2);
    }
    goto LAB_0ca26906;
  case 0xb:
    uVar6 = 0x312;
    break;
  case 0xc:
    uVar6 = 0x314;
    break;
  case 0xf:
    uVar6 = 0x303;
    break;
  case 0x12:
    uVar6 = 0x400;
LAB_0ca2692a:
    uVar2 = FUN_0ca2664c(puStack_1c,in_stack_00000004,uVar6);
    goto LAB_0ca26906;
  case 0x13:
    uVar6 = 0x1805;
    break;
  case 0x14:
    uVar2 = FUN_0ca279bc(puStack_1c,0x1806);
    goto LAB_0ca26906;
  }
  uVar2 = FUN_0ca279bc(puStack_1c,uVar6,in_stack_00000004);
LAB_0ca26906:
  FUN_0ca0f3b8(puStack_1c);
  if ((int)uVar2 < 0) {
    iVar3 = -uVar2;
LAB_0ca268d8:
    piVar4 = (int *)FUN_0ca40254();
    uVar2 = 0xffffffff;
    *piVar4 = iVar3;
  }
  return uVar2;
}


