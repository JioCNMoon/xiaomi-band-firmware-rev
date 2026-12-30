// FUN_0c10efde @ 0xc10efde  (thumb)

uint FUN_0c10efde(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_stack_00000000;
  uint *puStack_20;
  uint *puStack_1c;
  uint uStack_18;
  
  puStack_1c = (uint *)&stack0x00000004;
  iVar2 = FUN_0c0f9700(param_1,&puStack_20);
  puVar1 = puStack_20;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0c10f02a;
  }
  if (puStack_20[4] == 0) {
LAB_0c10f036:
    FUN_0c0f979c(puStack_20);
    iVar2 = 9;
    goto LAB_0c10f02a;
  }
  switch(in_stack_00000000) {
  case 0:
    uVar4 = 0;
    goto code_r0x0c10f042;
  case 1:
    uVar5 = *puStack_20;
    FUN_0c0f979c(puStack_20);
    return (uVar5 << 0x15) >> 0x1f;
  case 2:
    uVar5 = *puStack_20;
    goto FUN_0c10f04e;
  default:
    FUN_0c0f979c(puStack_20);
    iVar2 = 0x16;
    goto LAB_0c10f02a;
  case 4:
    uVar4 = 0x313;
    break;
  case 5:
  case 0xd:
    goto LAB_0c10f036;
  case 8:
    if (*puStack_1c < 2) {
      if (*puStack_1c == 0) {
        uVar5 = FUN_0c10ff88(puStack_20,0x30c);
      }
      else {
        uVar5 = FUN_0c10ff88(puStack_20,0x30b,0);
      }
      goto FUN_0c10f04e;
    }
    FUN_0c0f979c(puStack_20);
    iVar2 = 0x26;
    goto LAB_0c10f02a;
  case 9:
    uVar6 = *puStack_1c;
    uStack_18 = (uVar6 << 0x19) >> 0x1f;
    uVar5 = FUN_0c10ff88(puStack_20,0x30a,&uStack_18);
    if (uVar5 == 0) {
      *puVar1 = *puVar1 & 0xffffff6f | uVar6 & 0x90;
      if ((uVar6 & 0x10) == 0) {
        FUN_0c0f979c(puStack_20);
        return 0;
      }
      uVar5 = FAn(puVar1,2,0,0,2);
    }
    goto FUN_0c10f04e;
  case 0xb:
    uVar4 = 0x312;
    break;
  case 0xc:
    uVar4 = 0x314;
    break;
  case 0xf:
    uVar4 = 0x303;
    break;
  case 0x12:
    uVar4 = 0x400;
code_r0x0c10f042:
    uVar5 = FUN_0c10ec9c(puStack_20,*puStack_1c,uVar4);
    goto FUN_0c10f04e;
  case 0x13:
    uVar4 = 0x1805;
    break;
  case 0x14:
    uVar5 = FUN_0c10ff88(puStack_20,0x1806);
    goto FUN_0c10f04e;
  }
  uVar5 = FUN_0c10ff88(puStack_20,uVar4,*puStack_1c);
FUN_0c10f04e:
  FUN_0c0f979c(puStack_20);
  if ((int)uVar5 < 0) {
    iVar2 = -uVar5;
LAB_0c10f02a:
    piVar3 = (int *)FUN_0c1245bc();
    uVar5 = 0xffffffff;
    *piVar3 = iVar2;
  }
  return uVar5;
}


