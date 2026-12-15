// FUN_0c193a5c @ 0xc193a5c  (thumb)

void FUN_0c193a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0c13efc0(param_2,0x20000064,0x20000064,param_4,param_4);
  if (cRam20101374 != '\0') {
    return;
  }
  cRam20101374 = 1;
  iVar2 = FUN_0c143e80(param_2);
  do {
    uVar4 = (uint)*(byte *)(iVar2 + 0x32);
    do {
      if ((uVar4 & 4) == 0) {
        cRam20101374 = 0;
        return;
      }
      *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfb;
      iVar3 = FUN_0c143fc0(iVar2);
      if (iVar3 == 0) {
        uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        if ((int)(uVar4 << 0x1f) < 0) {
          *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfe;
          FUN_0c13fc84(iVar2);
          FUN_0c140790(iVar2);
          uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        }
      }
      else {
        iVar5 = 0;
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          FUN_0c140a10(*(undefined4 *)(**(int **)(iVar2 + 8) + iVar1));
        } while (iVar3 != iVar5);
        uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        if ((int)(uVar4 << 0x1f) < 0) {
          *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfe;
          FUN_0c13fc84(iVar2);
          FUN_0c140790(iVar2);
          FUN_0c16c29c(iVar2);
          uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        }
      }
    } while (-1 < (int)(uVar4 << 0x1e));
    *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfd;
    FUN_0c14351c(iVar2,0);
  } while( true );
}


