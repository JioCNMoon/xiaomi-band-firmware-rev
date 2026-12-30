// FUN_0c06a13c @ 0xc06a13c  (thumb)

int FUN_0c06a13c(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [20];
  
  iVar4 = 0;
  FUN_0c069e7c();
  psVar3 = (short *)0x200b7884;
  do {
    if ((int)(uint)bRam200b7881 <= iVar4) {
      iVar5 = 0;
LAB_0c06a164:
      header_json();
      return iVar5;
    }
    if (*psVar3 != 2) {
      iVar5 = -0x26;
      goto LAB_0c06a164;
    }
    func_0x0c4349f0(auStack_38,psVar3,0x10);
    iVar1 = FUN_0c03acec();
    iVar5 = iRam20097cdc;
    iVar2 = 0;
    iRam20097cdc = iVar5;
    if (iRam20097cd8 == iVar1) {
      iRam20097cdc = 0;
      iVar1 = FUN_0c069e8c(0x20097ccc);
      iVar2 = iVar5;
      if (iVar1 < 0) {
        iRam20097cdc = iVar5;
      }
    }
    iVar5 = (*param_1)(param_2,auStack_38,0x10);
    if ((iVar2 != 0) && (iVar1 = ftp_entry_path(0x20097ccc), -1 < iVar1)) {
      iRam20097cdc = iVar2;
    }
    psVar3 = psVar3 + 8;
    if (iVar5 != 0) goto LAB_0c06a164;
    iVar4 = iVar4 + 1;
  } while( true );
}


