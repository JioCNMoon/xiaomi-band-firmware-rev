// FUN_0c48d248 @ 0xc48d248  (thumb)

void FUN_0c48d248(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c3ff2fc();
  uVar1 = uRam20111c28;
  uVar3 = FUN_0c125c38(0x2cb8a5c0);
  FUN_0c40a950(uVar1,uVar3);
  uVar1 = uRam20111c2c;
  uVar3 = FUN_0c125c38(0x2cba8fc0);
  func_0x0c4c9490(uVar1,uVar3);
  FUN_0c3ff898(uRam20111c2c,0x2010ce74,0x99,0);
  func_0x0c4c9188(uRam20111c2c,2,0);
  iVar4 = sgateway(iVar2 + 0x180,0,10);
  uVar1 = uRam20111c30;
  if (iVar4 < 0x73a2) {
    if (iVar4 < 0x739e) goto LAB_0c48d2d4;
    switch(iVar4) {
    case 0x739f:
      uVar3 = 0x2cba9014;
      break;
    case 0x73a0:
      uVar3 = 0x2cba9028;
      break;
    case 0x73a1:
      uVar3 = 0x2cba8fd8;
      break;
    default:
      uVar3 = 0x2cba8fec;
    }
  }
  else {
    if (iVar4 != 0x823f) goto LAB_0c48d2d4;
    uVar3 = 0x2cba9000;
  }
  uVar3 = FUN_0c125c38(uVar3);
  func_0x0c4c9490(uVar1,uVar3);
LAB_0c48d2d4:
  func_0x0c4c8a70(uRam20111c30,0xffffff,0);
  func_0x0c4c8ef0(uRam20111c30,uRam20111c2c,0xe,0,0);
  uVar1 = uRam20111c34;
  uVar3 = FUN_0c125c38(0x2cba903c);
  func_0x0c4c9490(uVar1,uVar3);
  FUN_0c3ff898(uRam20111c34,0x2010ce74,0x99,0);
  func_0x0c4c8ef0(uRam20111c34,uRam20111c30,0xe,0,0x14);
  func_0x0c4c9490(uRam20111c38,iVar2 + 0x140);
  func_0x0c4c8a70(uRam20111c38,0xffffff,0);
  func_0x0c4c8ef0(uRam20111c38,uRam20111c34,0xe,0,0);
  uVar1 = uRam20111c4c;
  uVar3 = FUN_0c125c38(0x2cba9054);
  func_0x0c4c9490(uVar1,uVar3);
  FUN_0c3ff898(uRam20111c4c,0x2010ce74,0x99,0);
  func_0x0c4c8ef0(uRam20111c4c,uRam20111c38,0xe,0,0x14);
  func_0x0c4c9490(uRam20111c50,iVar2 + 0x80);
  func_0x0c4c8a70(uRam20111c50,0xffffff,0);
  func_0x0c4c8ef0(uRam20111c50,uRam20111c4c,0xe,0,0);
  func_0x0c4c8960(uRam20111c50,2);
  func_0x0c4c83f0(uRam20111c50,&UNK_0c54d5c9,4,0);
  uVar1 = uRam20111c44;
  uVar3 = FUN_0c125c38(0x2cba9068);
  func_0x0c4c9490(uVar1,uVar3);
  FUN_0c3ff898(uRam20111c44,0x2010ce74,0x99,0);
  func_0x0c4c8ef0(uRam20111c44,uRam20111c50,0xe,0,0x14);
  func_0x0c4c9490(uRam20111c48,iVar2 + 0x60);
  func_0x0c4c8a70(uRam20111c48,0xffffff,0);
  func_0x0c4c8ef0(uRam20111c48,uRam20111c44,0xe,0,0);
  uVar1 = uRam20111c3c;
  uVar3 = FUN_0c125c38(0x2cba9078);
  func_0x0c4c9490(uVar1,uVar3);
  FUN_0c3ff898(uRam20111c3c,0x2010ce74,0x99,0);
  func_0x0c4c8ef0(uRam20111c3c,uRam20111c48,0xe,0,0x14);
  func_0x0c4c9490(uRam20111c40,iVar2 + 0x20);
  func_0x0c4c8a70(uRam20111c40,0xffffff,0);
  func_0x0c4c8ef0(uRam20111c40,uRam20111c3c,0xe,0,0);
  uVar1 = uRam20111c64;
  uVar3 = FUN_0c125c38(0x2cba9088);
  func_0x0c4c9490(uVar1,uVar3);
  FUN_0c3ff898(uRam20111c64,0x2010ce74,0x99,0);
  func_0x0c4c8ef0(uRam20111c64,uRam20111c40,0xe,0,0x14);
  func_0x0c4c9490(uRam20111c68,iVar2);
  func_0x0c4c8a70(uRam20111c68,0xffffff,0);
  func_0x0c4c8ef0(uRam20111c68,uRam20111c64,0xe,0,0);
  return;
}


