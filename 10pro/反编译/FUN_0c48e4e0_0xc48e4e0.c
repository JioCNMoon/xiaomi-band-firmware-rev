// FUN_0c48e4e0 @ 0xc48e4e0  (thumb)

undefined4 FUN_0c48e4e0(void)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c9b2398();
  if (iVar1 == 0) {
    fVar3 = 804.01;
    iVar1 = FUN_0c9b2544();
  }
  else {
    uVar2 = FUN_0c9b2398();
    FUN_0c130d20(6,0x2cba94bc,0x2cba94b4,0x2cd24610,uVar2);
    fVar3 = 1466.51;
    iVar1 = FUN_0c9b2544();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c9b22dc();
  }
  else {
    uVar2 = FUN_0c9b2544();
    FUN_0c130d20(6,0x2cba94d4,0x2cba94b4,0x2cd24610,uVar2);
    fVar3 = fVar3 + 127.0;
    iVar1 = FUN_0c9b22dc();
  }
  if (iVar1 < 300000) {
    iVar1 = FUN_0c9e0bc4();
  }
  else {
    uVar2 = FUN_0c9b22dc();
    FUN_0c130d20(6,0x2cba94f0,0x2cba94b4,0x2cd24610,uVar2);
    uVar4 = FUN_0c67ddfc(fVar3);
    fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1eb851ec,0x405bdb85);
    fVar3 = (float)FUN_0c67e49c();
    iVar1 = FUN_0c9e0bc4();
  }
  if (iVar1 == 2) {
    uVar2 = FUN_0c9e0bc4();
    FUN_0c130d20(6,0x2cba9514,0x2cba94b4,0x2cd24610,uVar2);
    uVar4 = FUN_0c67ddfc(fVar3);
    fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x40487999);
    fVar3 = (float)FUN_0c67e49c();
    iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
  }
  else {
    iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
  }
  if (iVar1 == 1) {
    uVar2 = FUN_0c31ae94(0x2cb87bfc,0);
    FUN_0c130d20(6,0x2cba9530,0x2cba94b4,0x2cd24610,uVar2);
    uVar4 = FUN_0c67ddfc(fVar3);
    fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x1eb851ec,0x40763b85);
    fVar3 = (float)FUN_0c67e49c();
  }
  FUN_0c568710(0x20111cb8,0xa1);
  FUN_0c568554(0x20111cb4,4);
  FUN_0c5684d0(0x20111c9c,0x15);
  FUN_0c5685d4(0x20111c94,7);
  if (cRam20111cb8 == '\x01') {
    FUN_0c130d20(6,0x2cba954c,0x2cba94b4,0x2cd24610,1);
    uVar4 = FUN_0c67ddfc(fVar3);
    fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xb851eb85,0x405c551e);
    fVar3 = (float)FUN_0c67e49c();
  }
  if (cRam20111cb4 == '\x01') {
    FUN_0c130d20(6,0x2cba956c,0x2cba94b4,0x2cd24610,1);
    fVar3 = fVar3 + 200.0;
  }
  if (cRam20111ca1 == '\x01') {
    FUN_0c130d20(6,0x2cba9588,0x2cba94b4,0x2cd24610,1);
    fVar3 = fVar3 + 376.0;
  }
  if (cRam20111c94 == '\x01') {
    FUN_0c130d20(6,0x2cba95a8,0x2cba94b4,0x2cd24610,1);
    fVar3 = fVar3 + 402.0;
  }
  fRam200d2364 = fVar3;
  uVar2 = FUN_0c9ae6a8();
  uVar4 = FUN_0c67ddfc(fVar3);
  uVar4 = _fusion_center_update_image(0,0x40ca7d40,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar5 = FUN_0c67ddd8(uVar2);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
  _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40590000);
  uVar2 = FUN_0c67e49c();
  uRam200d2360 = uVar2;
  uVar4 = FUN_0c67ddfc();
  FUN_0c130d20(6,0x2cba95c4,0x2cba94b4,0x2cd24610,uVar4);
  return uVar2;
}


