// FUN_0ca11da0 @ 0xca11da0  (thumb)

uint FUN_0ca11da0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = *(int *)(param_1 + 0x14);
  puVar6 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  bVar8 = *puVar6 == 0x7fffffff;
  iVar3 = param_2;
  if (bVar8) {
    bVar1 = (bool)hasExclusiveAccess(puVar6);
    iVar3 = 1;
    if (bVar1) {
      iVar3 = 0;
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = iVar3 == 0;
  }
  while ((!bVar8 && (uVar2 = FUN_0ca67ca8(puVar6), (int)uVar2 < 0))) {
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
    bVar8 = *puVar6 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar6), bVar8)) {
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (*(int *)(param_1 + 0xc) != 0 || *(int *)(param_1 + 8) != *(int *)(iVar7 + 0x34)) {
    uVar2 = FUN_0ca1b43c(puVar6 + 0x34,iVar7,*(int *)(param_1 + 8),0,param_4);
    switch(uVar2) {
    case 0xffffffac:
      goto code_r0x0ca11efe;
    default:
      uVar5 = uVar2;
      if ((int)uVar2 < 0) goto LAB_0ca11ec6;
      break;
    case 0xffffffc3:
      goto code_r0x0ca11ef8;
    case 0xffffffd9:
      goto code_r0x0ca11f16;
    case 0xffffffdc:
      goto code_r0x0ca11f10;
    case 0xffffffe4:
      goto code_r0x0ca11f0a;
    case 0xffffffe5:
      goto code_r0x0ca11f04;
    case 0xffffffea:
      goto code_r0x0ca11f40;
    case 0xffffffeb:
      goto code_r0x0ca11f3a;
    case 0xffffffec:
      goto code_r0x0ca11f34;
    case 0xffffffef:
      goto code_r0x0ca11f2e;
    case 0xfffffff4:
      goto code_r0x0ca11f28;
    case 0xfffffff7:
      goto code_r0x0ca11f22;
    case 0xfffffffb:
      goto code_r0x0ca11ec2;
    case 0xfffffffe:
      goto code_r0x0ca11f1c;
    }
  }
  uVar2 = FUN_0ca1b3a0(puVar6 + 0x34,iVar7,param_2,param_3);
  switch(uVar2) {
  case 0xffffffac:
code_r0x0ca11efe:
    uVar5 = 0xfffffff2;
    break;
  default:
    uVar5 = uVar2;
    if (0 < (int)uVar2) {
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar2;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    }
    break;
  case 0xffffffc3:
code_r0x0ca11ef8:
    uVar5 = 0xffffffc3;
    break;
  case 0xffffffd9:
code_r0x0ca11f16:
    uVar5 = 0xffffffd9;
    break;
  case 0xffffffdc:
code_r0x0ca11f10:
    uVar5 = 0xffffffdc;
    break;
  case 0xffffffe4:
code_r0x0ca11f0a:
    uVar5 = 0xffffffe4;
    break;
  case 0xffffffe5:
code_r0x0ca11f04:
    uVar5 = 0xffffffe5;
    break;
  case 0xffffffea:
code_r0x0ca11f40:
    uVar5 = 0xffffffea;
    break;
  case 0xffffffeb:
code_r0x0ca11f3a:
    uVar5 = 0xffffffeb;
    break;
  case 0xffffffec:
code_r0x0ca11f34:
    uVar5 = 0xffffffec;
    break;
  case 0xffffffef:
code_r0x0ca11f2e:
    uVar5 = 0xffffffef;
    break;
  case 0xfffffff4:
code_r0x0ca11f28:
    uVar5 = 0xfffffff4;
    break;
  case 0xfffffff7:
code_r0x0ca11f22:
    uVar5 = 0xfffffff7;
    break;
  case 0xfffffffb:
code_r0x0ca11ec2:
    uVar5 = 0xfffffffb;
    break;
  case 0xfffffffe:
code_r0x0ca11f1c:
    uVar5 = 0xfffffffe;
  }
LAB_0ca11ec6:
  ExclusiveAccess(puVar6);
  bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
  if (!bVar8) {
    *puVar6 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar8 || uVar2 != 0) {
    FUN_0ca67ffc(puVar6);
  }
  return uVar5;
}


