// register_event_handler @ 0xc82bd9c  (thumb)

undefined4 register_event_handler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined1 auStack_60 [68];
  
  func_0x0c596e18(auStack_60,0,0x40);
  iVar3 = *piRam20115784 + param_2 * 0x48;
  fVar5 = *(float *)(iVar3 + 0x24);
  iVar4 = (int)(fVar5 * 10.0) % 10;
  if (iVar4 != 0) {
    iVar4 = 0x1e;
  }
  if (fVar5 < 0.0 == NAN(fVar5)) {
    uVar2 = 0x2ccb20dc;
  }
  else {
    uVar2 = 0x2ccb20ec;
  }
  FUN_0ca468b8(auStack_60,uVar2,iVar3 + 2,(int)fVar5,iVar4);
  uVar2 = FUN_0c5f6ed4(param_1);
  uVar1 = FUN_0ca41974(*piRam20115784 + param_2 * 0x48 + 0x28);
  FUN_0c5f6f20(uVar2,0,uVar1,auStack_60,0,0,5);
  FUN_0c5f7aa4(uVar2,1);
  uVar1 = FUN_0c5f7a38(uVar2);
  FUN_0c88e544(uRam2011578c,uVar1);
  if (iRam2011577c == param_2) {
    FUN_0c88e5a8(uVar1,1);
  }
  func_0x0c5964a8(uVar1,0xc82bcfd);
  func_0x0c595e50(uVar1,0xc82bcfd,7,param_2);
  return uVar2;
}


