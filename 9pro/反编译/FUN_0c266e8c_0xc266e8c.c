// FUN_0c266e8c @ 0xc266e8c  (thumb)

void FUN_0c266e8c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uStack_24;
  
  iVar3 = FUN_0c2606ac(0xc);
  uVar1 = FUN_0c2606ac(1);
  uVar2 = FUN_0c2606ac(2);
  uVar5 = FUN_0c2606ac(3);
  if (iVar3 == 0) {
    FUN_0c06b0e8(4,0x2c6b2ba1,0x2c6bf31a,0x2c6b6cfb);
  }
  else {
    iVar4 = FUN_0c260728();
    if (iVar4 == 0) {
      lVar6 = FUN_0c2606ac();
      if (lVar6 == 3) {
        FUN_0c06b0e8(4,0x2c6b4cbf,0x2c6bf31a,0x2c6b6cfb);
        return;
      }
      FUN_0c25e768(iVar3,uVar1,2);
      FUN_0c266104(2,iVar3,uVar2,uStack_24,uVar5,uVar1);
      lVar6 = FUN_0c2606ac(0x16);
      FUN_0c260dd4(uVar1,iVar3,(int)(lVar6 + 1),(int)((ulonglong)(lVar6 + 1) >> 0x20),0x16);
    }
    else {
      uVar5 = FUN_0c2606ac(5);
      FUN_0c06b0e8(4,0x2c6b4c8d,0x2c6bf31a,0x2c6b6cfb,uVar5);
    }
  }
  uRam200a6501 = 1;
  return;
}


