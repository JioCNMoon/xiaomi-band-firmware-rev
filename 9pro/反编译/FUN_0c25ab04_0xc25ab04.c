// FUN_0c25ab04 @ 0xc25ab04  (thumb)

void FUN_0c25ab04(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c2588c8(0x200c9390,param_1);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (iVar1 == 0) {
    FUN_0c06b0e8(4,0x2c6b1554,0x2c6bf31a,0x2c6b426b,iVar2);
  }
  else if ((iVar2 == 0x3e) || (iVar2 == 0x42)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  else {
    func_0x0c4349c0(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
  }
  return;
}


