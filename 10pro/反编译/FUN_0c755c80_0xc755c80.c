// FUN_0c755c80 @ 0xc755c80  (thumb)

void FUN_0c755c80(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  
  iVar3 = FUN_0c754fd0(param_3 + 1);
  pcVar6 = pcRam2013c1bc;
  if (iVar3 == 0) goto LAB_0c755ce4;
  uVar1 = *param_3;
  uVar2 = param_3[5];
  switch(uVar1) {
  case 0x2011:
    uVar5 = *(uint *)(iVar3 + 8);
    if ((uVar5 & 0x50) == 0x10) {
      if (uVar2 == 0) {
        *(uint *)(iVar3 + 8) = uVar5 & 0xfffffeff | 0x10;
      }
      else {
        *(uint *)(iVar3 + 8) = uVar5 & 0xffffffef;
      }
      goto LAB_0c755cfc;
    }
    pcVar6 = pcRam2013c1b4;
    if (uVar2 == 0) {
      *(uint *)(iVar3 + 8) = uVar5 & 0xfffffebf | 0x10;
    }
    else {
      *(uint *)(iVar3 + 8) = uVar5 & 0xffffffaf;
    }
    break;
  case 0x2012:
    pcVar6 = pcRam2013c1b8;
    if (uVar2 == 0) {
      *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffffffef;
      pcVar6 = pcRam2013c1b8;
    }
    break;
  default:
    goto LAB_0c755cdc;
  case 0x2027:
    uVar5 = *(uint *)(iVar3 + 8);
    if ((uVar5 & 0xa0) == 0x20) {
      if (uVar2 == 0) {
        *(uint *)(iVar3 + 8) = uVar5 & 0xfffffeff | 0x20;
      }
      else {
        *(uint *)(iVar3 + 8) = uVar5 & 0xffffffdf;
      }
      goto LAB_0c755ce4;
    }
    if (uVar2 == 0) {
      *(uint *)(iVar3 + 8) = uVar5 & 0xfffffe7f | 0x20;
    }
    else {
      *(uint *)(iVar3 + 8) = uVar5 & 0xffffff5f;
    }
    goto joined_r0x0c755d78;
  case 0x2028:
    pcVar6 = pcRam2013c1c0;
    if (uVar2 == 0) {
      *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffffffdf;
      pcVar6 = pcRam2013c1c0;
    }
joined_r0x0c755d78:
    if (pcVar6 == (code *)0x0) goto LAB_0c755ce4;
    goto LAB_0c755cd2;
  }
  if (pcVar6 != (code *)0x0) {
LAB_0c755cd2:
    uVar4 = FUN_0c752028();
    (*pcVar6)(iVar3,uVar4);
LAB_0c755cdc:
    if (0x2012 < uVar1) {
LAB_0c755ce4:
      status_init(param_3);
      return;
    }
  }
LAB_0c755cfc:
  FUN_0c754850(iVar3,0);
  status_init(param_3);
  return;
}


