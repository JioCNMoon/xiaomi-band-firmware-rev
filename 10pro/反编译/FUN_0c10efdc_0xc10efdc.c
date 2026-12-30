// FUN_0c10efdc @ 0xc10efdc  (thumb)

uint FUN_0c10efdc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *puStack_2c;
  uint *puStack_28;
  uint uStack_24;
  uint uStack_8;
  undefined4 uStack_4;
  
  puStack_28 = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar2 = FUN_0c0f9700(param_1,&puStack_2c);
  puVar1 = puStack_2c;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0c10f02a;
  }
  if (puStack_2c[4] == 0) {
LAB_0c10f036:
    FUN_0c0f979c(puStack_2c);
    iVar2 = 9;
    goto LAB_0c10f02a;
  }
  switch(param_2) {
  case 0:
    uVar4 = 0;
    goto code_r0x0c10f042;
  case 1:
    uVar5 = *puStack_2c;
    FUN_0c0f979c(puStack_2c);
    return (uVar5 << 0x15) >> 0x1f;
  case 2:
    uVar5 = *puStack_2c;
    goto FUN_0c10f04e;
  default:
    FUN_0c0f979c(puStack_2c);
    iVar2 = 0x16;
    goto LAB_0c10f02a;
  case 4:
    uVar4 = 0x313;
    break;
  case 5:
  case 0xd:
    goto LAB_0c10f036;
  case 8:
    if (*puStack_28 < 2) {
      if (*puStack_28 == 0) {
        uVar5 = FUN_0c10ff88(puStack_2c,0x30c);
      }
      else {
        uVar5 = FUN_0c10ff88(puStack_2c,0x30b,0);
      }
      goto FUN_0c10f04e;
    }
    FUN_0c0f979c(puStack_2c);
    iVar2 = 0x26;
    goto LAB_0c10f02a;
  case 9:
    uVar6 = *puStack_28;
    uStack_24 = (uVar6 << 0x19) >> 0x1f;
    uVar5 = FUN_0c10ff88(puStack_2c,0x30a,&uStack_24);
    if (uVar5 == 0) {
      *puVar1 = *puVar1 & 0xffffff6f | uVar6 & 0x90;
      if ((uVar6 & 0x10) == 0) {
        FUN_0c0f979c(puStack_2c);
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
    uVar5 = FUN_0c10ec9c(puStack_2c,*puStack_28,uVar4);
    goto FUN_0c10f04e;
  case 0x13:
    uVar4 = 0x1805;
    break;
  case 0x14:
    uVar5 = FUN_0c10ff88(puStack_2c,0x1806);
    goto FUN_0c10f04e;
  }
  uVar5 = FUN_0c10ff88(puStack_2c,uVar4,*puStack_28);
FUN_0c10f04e:
  FUN_0c0f979c(puStack_2c);
  if ((int)uVar5 < 0) {
    iVar2 = -uVar5;
LAB_0c10f02a:
    piVar3 = (int *)FUN_0c1245bc();
    uVar5 = 0xffffffff;
    *piVar3 = iVar2;
  }
  return uVar5;
}


