// FUN_0ca26840 @ 0xca26840  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0ca26840(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puStack_28;
  uint uStack_24;
  
  if (param_2 == 1) {
    uVar2 = FUN_0ca27b7c(param_1,0x318,&uStack_24);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    return uStack_24;
  }
  if (param_2 == 8) {
    if (1 < param_3) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      *puVar5 = 0x26;
      return 0xffffffff;
    }
    if (param_3 != 0) {
      uVar2 = FUN_0ca27b7c(param_1,0x30b,0);
      return uVar2;
    }
    uVar2 = FUN_0ca27b7c(param_1,0x30c);
    return uVar2;
  }
  iVar3 = FUN_0ca0f2e0(param_1,&puStack_28,0);
  puVar1 = puStack_28;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    goto LAB_0ca268d8;
  }
  if (puStack_28[4] == 0) {
LAB_0ca268ee:
    FUN_0ca0f3b8(puStack_28);
    iVar3 = 9;
    goto LAB_0ca268d8;
  }
  switch(param_2) {
  case 0:
    uVar6 = 0;
    goto code_r0x0ca2692a;
  default:
    FUN_0ca0f3b8(puStack_28);
    iVar3 = 0x16;
    goto LAB_0ca268d8;
  case 2:
    uVar2 = *puStack_28;
    goto code_r0x0ca26906;
  case 4:
    uVar6 = 0x313;
    break;
  case 5:
  case 0xd:
    goto LAB_0ca268ee;
  case 9:
    uStack_24 = (param_3 << 0x19) >> 0x1f;
    uVar2 = FUN_0ca279bc(puStack_28,0x30a,&uStack_24);
    if (uVar2 == 0) {
      *puVar1 = *puVar1 & 0xffffff6f | param_3 & 0x90;
      if ((param_3 & 0x10) == 0) {
        FUN_0ca0f3b8(puStack_28);
        return 0;
      }
      uVar2 = FUN_0ca27e34(puVar1,2,0,0,2);
    }
    goto code_r0x0ca26906;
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
code_r0x0ca2692a:
    uVar2 = FUN_0ca2664c(puStack_28,param_3,uVar6);
    goto code_r0x0ca26906;
  case 0x13:
    uVar6 = 0x1805;
    break;
  case 0x14:
    uVar2 = FUN_0ca279bc(puStack_28,0x1806);
    goto code_r0x0ca26906;
  }
  uVar2 = FUN_0ca279bc(puStack_28,uVar6,param_3);
code_r0x0ca26906:
  FUN_0ca0f3b8(puStack_28);
  if ((int)uVar2 < 0) {
    iVar3 = -uVar2;
LAB_0ca268d8:
    piVar4 = (int *)FUN_0ca40254();
    uVar2 = 0xffffffff;
    *piVar4 = iVar3;
  }
  return uVar2;
}


