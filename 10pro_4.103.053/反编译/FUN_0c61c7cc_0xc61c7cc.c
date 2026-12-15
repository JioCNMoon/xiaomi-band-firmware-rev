// FUN_0c61c7cc @ 0xc61c7cc  (thumb)

undefined4 FUN_0c61c7cc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0x14 < param_1) {
    return 0x39;
  }
  switch(param_1) {
  case 1:
    iVar1 = FUN_0c616220(0x2cc4c4c8);
    break;
  case 2:
    iVar1 = FUN_0c616220(0x2cc4c4dc);
    break;
  case 3:
    iVar1 = FUN_0c616220(0x2cc4c4f0);
    if (iVar1 == 0) goto code_r0x0c61c8be;
    uVar2 = 0;
    goto code_r0x0c61c8c0;
  case 4:
code_r0x0c61c8be:
    uVar2 = 0x39;
code_r0x0c61c8c0:
    iVar1 = FUN_0c616220(0x2cc4c504);
joined_r0x0c61c89c:
    if (iVar1 != 0) {
      return 0;
    }
    return uVar2;
  case 5:
    iVar1 = FUN_0c616220(0x2cc4c518);
    if (iVar1 == 0) goto code_r0x0c61c8a8;
    uVar2 = 0;
    goto code_r0x0c61c8aa;
  case 6:
code_r0x0c61c8a8:
    uVar2 = 0x39;
code_r0x0c61c8aa:
    iVar1 = FUN_0c616220(0x2cc4c52c);
    goto joined_r0x0c61c89c;
  case 7:
    iVar1 = FUN_0c616220(0x2cc4c540);
    if (iVar1 == 0) goto code_r0x0c61c892;
    uVar2 = 0;
    goto code_r0x0c61c894;
  case 8:
code_r0x0c61c892:
    uVar2 = 0x39;
code_r0x0c61c894:
    iVar1 = FUN_0c616220(0x2cc4c554);
    goto joined_r0x0c61c89c;
  case 9:
    iVar1 = FUN_0c616220(0x2cc4c568);
    break;
  case 10:
    iVar1 = FUN_0c616220(0x2cc4c57c);
    break;
  case 0xb:
    iVar1 = FUN_0c616220(0x2cc4c590);
    break;
  case 0xc:
    iVar1 = FUN_0c616220(0x2cc4c5a4);
    break;
  case 0xd:
    iVar1 = FUN_0c616220(0x2cc4c5b8);
    break;
  case 0xe:
    iVar1 = FUN_0c616220(0x2cc4c5cc);
    break;
  case 0xf:
    iVar1 = FUN_0c616220(0x2cc4c5e0);
    break;
  case 0x10:
    iVar1 = FUN_0c616220(0x2cc4c5f4);
    break;
  case 0x11:
    iVar1 = FUN_0c616220(0x2cc4c608);
    break;
  case 0x12:
    iVar1 = FUN_0c616220(0x2cc4c61c);
    break;
  case 0x13:
    iVar1 = FUN_0c616220(0x2cc4c630);
    break;
  case 0x14:
    iVar1 = FUN_0c616220(0x2cc4c644);
    break;
  default:
    iVar1 = FUN_0c616220(0x2cc4c4b4);
  }
  if (iVar1 == 0) {
    return 0x39;
  }
  return 0;
}


