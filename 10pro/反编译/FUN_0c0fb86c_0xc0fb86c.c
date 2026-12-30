// FUN_0c0fb86c @ 0xc0fb86c  (thumb)

uint FUN_0c0fb86c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  uVar1 = lv_cache_entry_dec_ref(iVar3);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (*(int *)(param_1 + 0xc) == 0 && *(int *)(param_1 + 8) == *(int *)(iVar4 + 0x34)) {
LAB_0c0fb90e:
    uVar1 = FUN_0c105230(iVar3 + 0xd0,iVar4,param_2,param_3);
    switch(uVar1) {
    case 0xffffffac:
code_r0x0c0fb9e8:
      uVar1 = 0xfffffff2;
      break;
    default:
      if (0 < (int)uVar1) {
        uVar2 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar2 + uVar1;
        *(uint *)(param_1 + 0xc) =
             *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      }
      break;
    case 0xffffffc3:
code_r0x0c0fb9b8:
      uVar1 = 0xffffffc3;
      break;
    case 0xffffffd9:
code_r0x0c0fb9b2:
      uVar1 = 0xffffffd9;
      break;
    case 0xffffffdc:
code_r0x0c0fb9c4:
      uVar1 = 0xffffffdc;
      break;
    case 0xffffffe4:
code_r0x0c0fb9be:
      uVar1 = 0xffffffe4;
      break;
    case 0xffffffe5:
code_r0x0c0fb9dc:
      uVar1 = 0xffffffe5;
      break;
    case 0xffffffea:
code_r0x0c0fb9d6:
      uVar1 = 0xffffffea;
      break;
    case 0xffffffeb:
code_r0x0c0fb9ac:
      uVar1 = 0xffffffeb;
      break;
    case 0xffffffec:
code_r0x0c0fb9a6:
      uVar1 = 0xffffffec;
      break;
    case 0xffffffef:
code_r0x0c0fb9d0:
      uVar1 = 0xffffffef;
      break;
    case 0xfffffff4:
code_r0x0c0fb9ca:
      uVar1 = 0xfffffff4;
      break;
    case 0xfffffff7:
code_r0x0c0fb9a0:
      uVar1 = 0xfffffff7;
      break;
    case 0xfffffffb:
code_r0x0c0fb97c:
      uVar1 = 0xfffffffb;
      break;
    case 0xfffffffe:
code_r0x0c0fb9e2:
      uVar1 = 0xfffffffe;
    }
LAB_0c0fb980:
    FUN_0c12697c(iVar3);
    return uVar1;
  }
  uVar1 = CDh(iVar3 + 0xd0,iVar4,*(int *)(param_1 + 8),0,param_4);
  switch(uVar1) {
  case 0xffffffac:
    goto code_r0x0c0fb9e8;
  default:
    if ((int)uVar1 < 0) goto LAB_0c0fb980;
    goto LAB_0c0fb90e;
  case 0xffffffc3:
    goto code_r0x0c0fb9b8;
  case 0xffffffd9:
    goto code_r0x0c0fb9b2;
  case 0xffffffdc:
    goto code_r0x0c0fb9c4;
  case 0xffffffe4:
    goto code_r0x0c0fb9be;
  case 0xffffffe5:
    goto code_r0x0c0fb9dc;
  case 0xffffffea:
    goto code_r0x0c0fb9d6;
  case 0xffffffeb:
    goto code_r0x0c0fb9ac;
  case 0xffffffec:
    goto code_r0x0c0fb9a6;
  case 0xffffffef:
    goto code_r0x0c0fb9d0;
  case 0xfffffff4:
    goto code_r0x0c0fb9ca;
  case 0xfffffff7:
    goto code_r0x0c0fb9a0;
  case 0xfffffffb:
    goto code_r0x0c0fb97c;
  case 0xfffffffe:
    goto code_r0x0c0fb9e2;
  }
}


