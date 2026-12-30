// FUN_0c0c46e0 @ 0xc0c46e0  (thumb)

void FUN_0c0c46e0(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = (undefined1)param_2;
  switch(param_2) {
  case 1:
    FUN_0c0a13f8(param_1,0);
    break;
  case 2:
    FUN_0c0a13f8(param_1,8);
    break;
  default:
    uVar2 = FUN_0c07c548(param_1,0);
    FUN_0c07c548(param_1,1);
    param_2 = param_2 & 0xc;
    uVar5 = param_2;
    if (param_2 != 0) {
      uVar5 = 1;
    }
    if (((*(byte *)(param_1 + 0x38) & 0xc) != 0) != uVar5) {
      FUN_0c07c4b8(param_1);
      iVar4 = FUN_0c07cd94();
      if (param_2 != 0) goto LAB_0c0c4790;
      goto LAB_0c0c480c;
    }
    goto code_r0x0c0c472a;
  case 4:
    FUN_0c0a13f8(param_1,1);
    goto code_r0x0c0c4738;
  case 8:
    FUN_0c0a13f8(param_1,9);
code_r0x0c0c4738:
    uVar2 = FUN_0c07c548(param_1,0);
    uVar3 = FUN_0c07c548(param_1,1);
    FUN_0c077770(uVar3,0x20000064);
    FUN_0c0a1440(uVar3,1);
    FUN_0c0a13f8(uVar2,0);
    FUN_0c0a13f8(uVar3,0);
    DeviceUsageStatus(uVar3,3);
    FUN_0c07a064(uVar3,0);
    if ((*(byte *)(param_1 + 0x38) & 0xc) == 0) {
      FUN_0c07c4b8(param_1);
      iVar4 = FUN_0c07cd94();
LAB_0c0c4790:
      lv_freetype_context_t(uVar2,0x20000064,iVar4 / 2);
      *(undefined1 *)(param_1 + 0x38) = uVar1;
      return;
    }
    goto code_r0x0c0c472a;
  }
  uVar2 = FUN_0c07c548(param_1,0);
  uVar3 = FUN_0c07c548(param_1,1);
  FUN_0c0777a8(uVar3,0x20000064);
  FUN_0c0a1440(uVar3,1);
  FUN_0c0a13f8(uVar2,1);
  FUN_0c0a13f8(uVar3,1);
  DeviceUsageStatus(uVar3,0);
  FUN_0c07a064(uVar3,3);
  if ((*(byte *)(param_1 + 0x38) & 0xc) != 0) {
    FUN_0c07c4b8(param_1);
    iVar4 = FUN_0c07cd94();
LAB_0c0c480c:
    lv_freetype_context_t(uVar2,iVar4,0x20000064);
    *(undefined1 *)(param_1 + 0x38) = uVar1;
    return;
  }
code_r0x0c0c472a:
  *(undefined1 *)(param_1 + 0x38) = uVar1;
  return;
}


