// FUN_0c8fa098 @ 0xc8fa098  (thumb)

void FUN_0c8fa098(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  switch(*param_1) {
  case '\x01':
    iVar7 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd5380,1,param_1[8],*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x18));
    cVar1 = *param_1;
    break;
  case '\x02':
    iVar7 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd5390,2,param_1 + 8,*(undefined4 *)(param_1 + 0x48)
                         ,*(undefined4 *)(param_1 + 0x50),param_1[0x54]);
    if (iVar7 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd53a4,0x2ccd5354,0x2ce04828,param_1 + 8,iVar7);
      return;
    }
    goto code_r0x0c8fa126;
  case '\x03':
  case '\x05':
    iVar7 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd53dc,*param_1,*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                         *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    cVar1 = *param_1;
    break;
  case '\x04':
    iVar7 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd53fc,4,*(undefined4 *)(param_1 + 8),param_1 + 0xc)
    ;
    if (iVar7 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd5408,0x2ccd5354,0x2ce04828,*(undefined4 *)(param_1 + 8),iVar7);
      return;
    }
code_r0x0c8fa126:
    cVar1 = *param_1;
    break;
  default:
    iVar7 = 0;
    goto FUN_0c8f07b4;
  }
  if (((cVar1 == '\x05') && (FUN_0c8f1570(param_1[8],iRam20118f94,iVar7), *param_1 == '\x05')) &&
     (*(int *)(param_1 + 8) != 1)) {
    return;
  }
FUN_0c8f07b4:
  iVar3 = iRam20118f94;
  iVar2 = iRam20118f90;
  if (iRam20118f90 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03378);
    return;
  }
  if (iRam20118f94 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd21b8,0x2ccd1a58,0x2ce03378);
    return;
  }
  if ((iVar7 == 0) && (iVar7 = func_0x0c5975d8(iRam20118f94), iVar7 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd21dc,0x2ccd1a58,0x2ce03378);
    return;
  }
  iVar6 = *(int *)(iVar2 + 0x40);
  uVar5 = iVar6 + 1 + iVar7;
  if (((*(int *)(iVar2 + 0x44) == 0) || (*(int *)(iVar2 + 0x44) + uVar5 <= *(uint *)(iVar2 + 0x20)))
     && (uVar8 = *(uint *)(iVar2 + 0x1c), uVar5 <= uVar8)) {
    if (iVar6 == 0) {
      cVar1 = *(char *)(iVar2 + 0x55);
      goto joined_r0x0c8f083c;
    }
  }
  else {
    iVar7 = FUN_0c8efd84(iVar2,iVar6,0,*(undefined4 *)(iVar2 + 0x10));
    if ((iVar7 != -1) || (iVar7 = FUN_0c8efbf0(iVar2), iVar7 != -1)) {
      uVar4 = FUN_0c8f0128(iVar2);
      *(undefined4 *)(iVar2 + 0x44) = uVar4;
    }
    iVar6 = 0;
    cVar1 = *(char *)(iVar2 + 0x55);
    uVar8 = *(uint *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x40) = 0;
joined_r0x0c8f083c:
    if (cVar1 != '\0') goto joined_r0x0c8f07f0;
    iVar6 = FUN_0ca46938(*(undefined4 *)(iVar2 + 0x3c),uVar8,0x2ccd2200,0x201184b8);
    if (iVar6 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd2214,0x2ccd1a58,0x2ce03330,iVar6);
      iVar6 = *(int *)(iVar2 + 0x40);
      uVar8 = *(int *)(iVar2 + 0x1c) - iVar6;
      goto joined_r0x0c8f07f0;
    }
    uVar8 = *(uint *)(iVar2 + 0x1c);
    *(int *)(iVar2 + 0x40) = iVar6;
    *(undefined1 *)(iVar2 + 0x55) = 1;
  }
  uVar8 = uVar8 - iVar6;
joined_r0x0c8f07f0:
  if (uVar8 != 0) {
    uVar5 = FUN_0ca46938(*(int *)(iVar2 + 0x3c) + iVar6,uVar8,0x2cbe8de4,iVar3);
    if (0 < (int)uVar5) {
      if (uVar8 <= uVar5) {
        uVar5 = uVar8 - 1;
      }
      *(uint *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + uVar5;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd2244,0x2ccd1a58,0x2ce03378);
  return;
}


