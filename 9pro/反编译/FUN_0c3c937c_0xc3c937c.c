//  @ 0xc3c937c  (thumb)

void FUN_0c3c937c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_4c0;
  undefined1 *puStack_4bc;
  undefined1 uStack_4b8;
  uint uStack_4b4;
  undefined4 uStack_3e4;
  
  uVar4 = param_1[4];
  func_0x0c06b0e8(6,0x2c74e7ad,0x2c74e79f,0x2c75082d,uVar4);
  func_0x0c4349c0(&uStack_4c0,0,0x4a0);
  uStack_4c0 = *param_1;
  uStack_4b8 = 0x4f;
  uStack_3e4 = param_1[0x36];
  iVar2 = FUN_0c3c653c(0);
  if (iVar2 != -1) {
    if (puRam200d6b08 == (undefined1 *)0x0) {
      bVar1 = *(byte *)((int)param_1 + 0x15);
      if (bVar1 == 0) {
        puStack_4bc = (undefined1 *)func_0x0c07110c(1,0xc);
        puRam200d6b08 = puStack_4bc;
        if (puStack_4bc != (undefined1 *)0x0) {
          *puStack_4bc = 1;
          *(undefined **)(puStack_4bc + 4) = &UNK_0c4472f9;
          *(undefined4 *)(puStack_4bc + 8) = *param_1;
          iVar2 = iVar2 * 0x30;
          *(undefined4 *)(iVar2 + 0x200d29fc) = param_1[0x36];
          uVar4 = param_1[3];
          *(undefined1 **)(iVar2 + 0x200d29e4) = puStack_4bc;
          *(undefined4 *)(iVar2 + 0x200d29e8) = 0;
          *(undefined4 *)(iVar2 + 0x200d29ec) = uVar4;
          uStack_4b4 = (uint)bVar1;
          func_0x0c49925c(*puStack_4bc,*(undefined4 *)(puStack_4bc + 4),16000,0x14);
          goto LAB_0c3c944e;
        }
        uVar3 = 0x2c641f74;
      }
      else {
        uVar3 = 0x2c74e7fd;
      }
      func_0x0c06b0e8(3,uVar3,0x2c74e79f,0x2c75082d,uVar4);
    }
    else {
      func_0x0c06b0e8(3,0x2c74e7d8,0x2c74e79f,0x2c75082d,puRam200d6b08);
    }
  }
  puStack_4bc = (undefined1 *)0x0;
  uStack_4b4 = 0xffffffff;
LAB_0c3c944e:
  func_0x0c472020(1,&uStack_4c0,0x4a0);
  return;
}


