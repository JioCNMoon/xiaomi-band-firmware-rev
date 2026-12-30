// FUN_0c78a9e0 @ 0xc78a9e0  (thumb)

int FUN_0c78a9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iRam2013c4f4 = async_complete_screen_state_change(1,0x90c,param_3,param_4,param_4);
  if (iRam2013c4f4 != 0) {
    *(undefined4 *)(iRam2013c4f4 + 0x904) = 0;
    puVar4 = (undefined4 *)(iRam2013c4f4 + 0x104);
    puVar3 = (undefined4 *)(iRam2013c4f4 + 0x904);
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    } while (puVar3 != puVar4);
    FUN_0c78ad00();
    appendChild(iRam2013c4f4 + 200);
    uVar1 = FUN_0c21e814();
    FUN_0c22178c(uVar1,iRam2013c4f4,0);
    iVar2 = FUN_0c2217ac(iRam2013c4f4,0x2cc866a0);
    if (-1 < iVar2) {
      iVar2 = FUN_0c22092c(iRam2013c4f4,0x80,&UNK_0c84a6b5);
      return iVar2 >> 0x1f;
    }
  }
  return -1;
}


