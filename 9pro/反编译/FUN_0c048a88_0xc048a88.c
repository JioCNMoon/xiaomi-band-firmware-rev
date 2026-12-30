// FUN_0c048a88 @ 0xc048a88  (thumb)

int FUN_0c048a88(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = param_1[5];
  if (iVar3 == 0) {
    iVar2 = -0x16;
  }
  else {
    bVar1 = *(byte *)(iVar3 + 0x81);
    iVar5 = iVar3 + 0x2c;
    while (iVar2 = ftp_entry_path(iVar5), -1 < iVar2) {
      uVar4 = *(uint *)(iVar3 + 0x58);
      if (uVar4 != 0) {
        if (uVar4 <= param_3) {
          FUN_0c06e8c0(param_2,*(undefined4 *)(iVar3 + 0x60),uVar4,-(uint)bVar1);
          iVar2 = *(int *)(iVar3 + 0x58);
          FUN_0c072184(*(undefined4 *)(iVar3 + 0x60));
          *(undefined4 *)(iVar3 + 0x60) = 0;
          *(undefined4 *)(iVar3 + 0x58) = 0;
          *(int *)(iVar3 + 0xc4) = *(int *)(iVar3 + 0xc4) + 1;
          aqKOJ5NdCpjmfAOG(iVar3,4);
          goto LAB_0c048af6;
        }
LAB_0c048b68:
        iVar2 = -0x16;
LAB_0c048af6:
        FUN_0c069e8c(iVar5);
        return iVar2;
      }
      uVar4 = *(uint *)(iVar3 + 0x54);
      if (uVar4 != 0) {
        if (uVar4 <= param_3) {
          FUN_0c06e8c0(param_2,*(undefined4 *)(iVar3 + 0x5c),uVar4,-(uint)bVar1);
          iVar2 = *(int *)(iVar3 + 0x54);
          FUN_0c072184(*(undefined4 *)(iVar3 + 0x5c));
          *(undefined4 *)(iVar3 + 0x5c) = 0;
          *(undefined4 *)(iVar3 + 0x54) = 0;
          FUN_0c46a920();
          *(int *)(iVar3 + 0xc4) = *(int *)(iVar3 + 0xc4) + 1;
          FUN_0c45bd80(iVar3 + 0x68);
          FUN_0c2f76e4();
          goto LAB_0c048af6;
        }
        goto LAB_0c048b68;
      }
      if (*param_1 << 0x19 < 0) {
        iVar2 = -0xb;
        goto LAB_0c048af6;
      }
      *(undefined1 *)(iVar3 + 1) = 1;
      FUN_0c069e8c(iVar5);
      FUN_0c03c074(iVar3 + 0x3c);
    }
  }
  return iVar2;
}


