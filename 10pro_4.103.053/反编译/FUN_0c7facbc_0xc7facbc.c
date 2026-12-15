// FUN_0c7facbc @ 0xc7facbc  (thumb)

void FUN_0c7facbc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_3c;
  
  FUN_0ca4ef40(6,0,0x2cca8c28,0x2cc85440,0x2cdea050);
  if (puRam20113e78 == (undefined4 *)0x0) {
    puRam20113e78 = (undefined4 *)func_0x0c596910(0x58);
  }
  puVar1 = puRam20113e78;
  uVar3 = FUN_0c7f7264(0xc7fabad);
  puVar2 = puRam20113e78;
  puVar1[0x15] = uVar3;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0x7fffffff;
  puVar2[0x10] = 0x5b0000;
  puVar2[0x11] = 0;
  puVar2[0x14] = 0x7fffffff;
  *puVar2 = param_2;
  uStack_50 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_50,auStack_44);
  puVar1 = puRam20113e78;
  uVar3 = func_0x0c597170(param_2);
  puVar2 = puRam20113e78;
  puVar1[1] = uVar3;
  func_0x0c596288(puVar2[1],0x2000005a,0);
  func_0x0c596ca0(puRam20113e78[1],3);
  puVar1 = puRam20113e78;
  uVar3 = func_0x0c597170(param_2);
  puVar2 = puRam20113e78;
  puVar1[2] = uVar3;
  func_0x0c596ca0(puVar2[2],3);
  iVar4 = (**(code **)(puRam20113e78[0x15] + 0x14))();
  if (iVar4 == 0) {
    func_0x0c5973b8(puRam20113e78[1],0x2cc651a8,iStack_3c,uStack_40);
    func_0x0c5966a0(puRam20113e78[1],0xffffff,0);
    FUN_0c909364(puRam20113e78[1],0x2011a160,0xff,0);
    func_0x0c596248(puRam20113e78[1],0x200007d1,0x50);
    func_0x0c597290(puRam20113e78[1],2,0,0x48);
  }
  else {
    if (iStack_3c < 0xc) {
      func_0x0c5973b8(puRam20113e78[1],0x2cc651a8,iStack_3c,uStack_40);
      uVar3 = uRam2cdc3e9c;
    }
    else {
      if (iStack_3c != 0xc) {
        iStack_3c = iStack_3c + -0xc;
      }
      func_0x0c5973b8(puRam20113e78[1],0x2cc651a8,iStack_3c,uStack_40);
      uVar3 = uRam2cdc3e98;
    }
    uVar5 = puRam20113e78[2];
    uVar3 = FUN_0ca41974(uVar3);
    func_0x0c595c20(uVar5,uVar3);
    func_0x0c5966a0(puRam20113e78[2],0xffffff,0);
    FUN_0c909364(puRam20113e78[2],0x2011a160,0xff,0);
    func_0x0c595b38(puRam20113e78[2],3,0);
    func_0x0c596248(puRam20113e78[2],0x87,0x200007d1);
    func_0x0c597290(puRam20113e78[2],1,0x49,0x48);
    func_0x0c5966a0(puRam20113e78[1],0xffffff,0);
    FUN_0c909364(puRam20113e78[1],0x2011a160,0xff,0);
    func_0x0c595b38(puRam20113e78[1],1,0);
    func_0x0c596248(puRam20113e78[1],0xbe,0x200007d1);
    func_0x0c596ac8(puRam20113e78[1],puRam20113e78[2],0x14,0,0);
  }
  puVar1 = puRam20113e78;
  uVar3 = func_0x0c597170(param_2);
  puVar2 = puRam20113e78;
  puVar1[3] = uVar3;
  uVar5 = puVar2[3];
  uVar3 = FUN_0ca41974(0x2cca8c54);
  func_0x0c595c20(uVar5,uVar3);
  func_0x0c5966a0(puRam20113e78[3],0xffffff,0);
  FUN_0c909364(puRam20113e78[3],0x20119f74,0xff,0);
  func_0x0c596248(puRam20113e78[3],0x172,0x200007d1);
  func_0x0c596ca0(puRam20113e78[3],3);
  func_0x0c595b38(puRam20113e78[3],2,0);
  func_0x0c596730(puRam20113e78[3],0x2a,0);
  func_0x0c597290(puRam20113e78[3],2,0,0xa0);
  puVar1 = puRam20113e78;
  uVar3 = FUN_0c8753e0(param_2);
  puVar1[4] = uVar3;
  uVar5 = puRam20113e78[4];
  uVar3 = FUN_0ca41974(uRam2cdc3e0c);
  FUN_0c8755f8(uVar5,uVar3,10);
  uVar3 = FUN_0c8753fc(puRam20113e78[4]);
  func_0x0c596248(uVar3,0xe6,0x200007d1);
  func_0x0c596ca0(uVar3,3);
  func_0x0c595b38(uVar3,2,0);
  uVar5 = puRam20113e78[4];
  uStack_50._0_4_ = CONCAT13(uStack_50._3_1_,0xd84ff);
  func_0x0c596248(uVar5,0xf0,0x60);
  func_0x0c5964d0(uVar5,(undefined4)uStack_50,0);
  func_0x0c596f60(uVar5,0xff,0);
  func_0x0c597238(uVar5,0x7fff,0);
  uVar3 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(uVar5,uVar3,0);
  func_0x0c595e50(uVar5,0xc7fa819,7,0);
  func_0x0c596ac8(puRam20113e78[4],puRam20113e78[3],0xe,0,0x20);
  puVar1 = puRam20113e78;
  uVar3 = FUN_0c8753e0(param_2);
  puVar1[5] = uVar3;
  uVar5 = puRam20113e78[5];
  uVar3 = FUN_0ca41974(uRam2cdc3e48);
  FUN_0c8755f8(uVar5,uVar3);
  uVar5 = puRam20113e78[5];
  uStack_50._0_4_ = CONCAT13(uStack_50._3_1_,0x1a1a1a);
  func_0x0c596248(uVar5,0xf0,0x60);
  func_0x0c5964d0(uVar5,(undefined4)uStack_50,0);
  func_0x0c596f60(uVar5,0xff,0);
  func_0x0c597238(uVar5,0x7fff,0);
  uVar3 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(uVar5,uVar3,0);
  func_0x0c595e50(uVar5,0xc7fa819,7,0);
  func_0x0c596ac8(puRam20113e78[5],puRam20113e78[4],0xe,0,8);
  (**(code **)(puRam20113e78[0x15] + 0x20))(puRam20113e78[0x15],0,0x1e,0x5b);
  (**(code **)(puRam20113e78[0x15] + 0x20))(puRam20113e78[0x15],2,0);
  (**(code **)(puRam20113e78[0x15] + 0xc))();
  return;
}


