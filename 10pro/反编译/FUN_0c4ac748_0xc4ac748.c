// FUN_0c4ac748 @ 0xc4ac748  (thumb)

void FUN_0c4ac748(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  
  uRam201132da = 0;
  uRam201132d7 = 0;
  if (iRam20113358 != 0) {
    func_0x0c4c8de8();
    iRam20113358 = FUN_0c9a7244(uRam20113348);
  }
  func_0x0c4c8960(uRam20113354,1);
  func_0x0c4c8960(uRam20113350,1);
  if (iRam2011334c != 0) {
    iVar2 = func_0x0c4c81c0(iRam2011334c,1);
    if (iVar2 == 0) {
      func_0x0c4c8de8(iRam2011334c);
      iRam2011334c = FUN_0c9a7244(uRam20113348);
    }
    func_0x0c4c8960(iRam2011334c,1);
  }
  func_0x0c4c91b0(iRam20113358,1);
  uVar3 = func_0x0c4c9448(iRam20113358,0,1);
  uStack_48 = uVar3;
  uVar4 = func_0x0c4c9448(iRam20113358,0,2);
  uStack_48 = uVar4;
  iVar2 = FUN_0c984678();
  if (iVar2 == 0) {
    uRam2011327c = FUN_0c125c38(0x2cbae368);
    puRam201132bc = (undefined4 *)0x2011327c;
  }
  else {
    uRam20113274 = FUN_0c125c38(0x2cbae37c);
    uRam20113278 = FUN_0c125c38(0x2cbae390);
    puRam201132b8 = (undefined4 *)0x20113274;
  }
  iVar2 = FUN_0c984678();
  if (iVar2 == 0) {
    uRam200d39e8 = *puRam201132bc;
  }
  else {
    uRam200d39b0 = *puRam201132b8;
    uRam200d39cc = puRam201132b8[1];
  }
  uRam20113340 = FUN_0c99b504(iRam20113358);
  FUN_0c9a7288(iRam20113358,1);
  uVar1 = uRam20113340;
  func_0x0c4c89c0(uRam20113340,0x18,0);
  func_0x0c4c7c60(uVar1,0x18,0);
  func_0x0c4c8248(uRam20113340,8,0);
  func_0x0c4c8980(&uStack_48,0,0x28);
  puStack_44 = &UNK_0c56b9a1;
  puStack_3c = &UNK_0c56baa9;
  puStack_34 = &UNK_0c56ba25;
  puStack_40 = &UNK_0c56c395;
  puStack_30 = &UNK_0c56c08d;
  puStack_2c = &UNK_0c56c099;
  widget12_emoji_update(uRam20113340,&uStack_48);
  FUN_0c99bcc8(uRam20113340);
  func_0x0c4c7c08(uRam20113340,0);
  func_0x0c4c8628(uRam20113340,uVar3,uVar4);
  iVar2 = iRam20113358;
  uVar3 = FUN_0c125c38(0x2cbad618);
  uRam20113344 = FUN_0c9a7260(iVar2,uVar3,1,0,0);
  FUN_0c40a9a4(uRam20113344,0xffffff);
  return;
}


