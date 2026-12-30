// FUN_0c047034 @ 0xc047034  (thumb)

int FUN_0c047034(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 == 0) || (param_2 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = ftp_entry_path(iVar4 + 0x2c);
    if (-1 < iVar1) {
      if (param_3 == 0) {
        *(undefined4 *)(iVar4 + 0x28) = 0;
      }
      else if (*(int *)(iVar4 + 0x28) == 0) {
        uVar2 = (uint)(*(uint *)(iVar4 + 0x58) == 0) << 2;
        uVar3 = *(uint *)(iVar4 + 0x58) | *(uint *)(iVar4 + 0x54);
        *(int *)(iVar4 + 0x28) = param_2;
        if (uVar3 != 0) {
          uVar2 = uVar2 | 1;
        }
        aqKOJ5NdCpjmfAOG(iVar4,uVar2,*(uint *)(iVar4 + 0x54),uVar3,param_4);
      }
      else {
        iVar1 = -0x10;
      }
      FUN_0c069e8c(iVar4 + 0x2c);
    }
  }
  return iVar1;
}


