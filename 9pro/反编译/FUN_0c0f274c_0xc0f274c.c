// FUN_0c0f274c @ 0xc0f274c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f274c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar4 = (uint)*_FUN_0c0f27bc;
  uVar3 = (uint)*(byte *)(param_2 + 10);
  if ((uVar4 == 0) || (*(char *)(param_2 + 9) == '\x04')) {
LAB_0c0f2796:
    iVar2 = snapshot_create_qrcode(1,uVar3 + 0x38);
    *(undefined1 *)(iVar2 + 0x10) = 10;
    *(undefined4 *)(iVar2 + 0xc) = param_1;
    func_0x0c4349f0(iVar2 + 0x14,param_2,*(byte *)(param_2 + 10) + 0xc);
    FUN_0c0f23e8(iVar2);
  }
  else if (uVar4 <= uVar3) {
    for (uVar5 = 0; uVar5 < uVar3 - uVar4; uVar5 = uVar5 + 1) {
      uVar1 = 0;
      pcVar7 = (char *)(param_2 + 10 + uVar5);
      pcVar6 = _alipay_index_13_key;
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (*pcVar7 != *pcVar6) break;
        uVar1 = uVar1 + 1;
        pcVar6 = pcVar6 + 1;
        if (uVar4 == uVar1) goto LAB_0c0f2796;
      }
    }
  }
  return;
}


