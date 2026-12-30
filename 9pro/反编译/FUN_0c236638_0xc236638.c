// FUN_0c236638 @ 0xc236638  (thumb)

void FUN_0c236638(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = iRam200cbd7c;
  if ((iRam200cbd7c != 0) && (*(int *)(iRam200cbd7c + 4) != 0)) {
    uVar6 = *(uint *)(param_1 + 0xc);
    if (((*(byte *)(param_1 + 8) & 0x7f) == 7) && ((int)uVar6 < 7)) {
      uVar2 = FUN_0c3bdcb2(*(int *)(iRam200cbd7c + 4),uVar6);
      iVar3 = interconnect_state_clear();
      if (iVar3 != 0) {
        uVar2 = FUN_0c1c073c(uVar2,0);
        if (6 < uVar6) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc2366a0);
          (*pcVar1)();
        }
        iVar4 = uVar6 * 0x1c + iVar4;
        uVar5 = *(byte *)(iVar4 + 0x10) ^ 1;
        *(char *)(iVar4 + 0x10) = (char)uVar5;
        *(uint *)(iVar4 + 0x14) = uVar5 << (uVar6 & 0xff);
        FUN_0c1f6ae4(uVar2,0,*(undefined4 *)(iVar4 + 8),0,0,uVar5);
      }
    }
  }
  return;
}


