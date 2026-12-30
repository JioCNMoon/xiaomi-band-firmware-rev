// FUN_0c52482c @ 0xc52482c  (thumb)

void FUN_0c52482c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  func_0x0c4c7ba8(uRam20118ed8);
  if (9 < bRam20118df9) {
    puVar4 = (undefined4 *)0x20118e98;
    do {
      puVar5 = puVar4 + 1;
      func_0x0c4c8960(*puVar4,1);
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x20118ec0);
    iVar2 = func_0x0c4c9518(0x20118dfc,0x20118e08);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cbc7e34,0x2cbc7e14,0x2cd2e000,in_r3);
      iVar2 = data_manager_refresh_data();
      if (iVar2 != 0) {
        uRam20118dec = 1;
      }
    }
    else {
      FUN_0c130d20(6,0x2cbc7e58,0x2cbc7e14,0x2cd2e000,in_r3);
      LOG10E(0x11);
      func_0x0c4c91b0(uRam20118e50,1);
      func_0x0c4c8960(uRam20118e54,1);
      uVar1 = uRam20118e50;
      uVar3 = FUN_0c125c38(0x2cbc7e7c);
      func_0x0c4c9490(uVar1,uVar3);
      func_0x0c4c8bf8(uRam20118e50,3);
      if (iRam20118ed4 == 0) {
        iRam20118ed4 = func_0x0c4c7ed0(&UNK_0c5e4b65,3000);
      }
    }
    bRam20118df9 = 0;
  }
  return;
}


