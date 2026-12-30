// FUN_0c29be64 @ 0xc29be64  (thumb)

void FUN_0c29be64(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  *puRam200b9684 = 0;
  iVar3 = *param_1;
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(iVar3 + 4);
  }
  uVar2 = interconnect_state_clear(uVar6);
  uVar5 = 0;
  do {
    if (uVar2 == uVar5) {
      uVar5 = 0;
LAB_0c29beae:
      iVar4 = uVar5 * 0x62 + 0xa0e;
      FUN_0c06b0e8(6,0x2c6cc548,0x2c6cd062,0x2c6cefe4,(int)puRam200b9684 + iVar4);
      iVar3 = func_0x0c434c78((int)puRam200b9684 + iVar4,0x2c62996e);
      puVar1 = puRam200b9684;
      if (iVar3 != 0) {
        uVar6 = FUN_0c29be08((int)puRam200b9684 + iVar4);
        *puVar1 = uVar6;
      }
      else {
        *puRam200b9684 = 0;
      }
      uRam200cea50 = iVar3 != 0;
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x210001;
      uStack_40 = 0x200a0204;
      FUN_0c3cd6a8(auStack_4c);
      return;
    }
    iVar4 = FUN_0c1c073c(uVar6,uVar5);
    if (iVar3 == iVar4) {
      uVar5 = uVar5 & 0xffff;
      FUN_0c06b0e8(6,0x2c6cc536,0x2c6cd062,0x2c6cefe4,uVar5);
      goto LAB_0c29beae;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


