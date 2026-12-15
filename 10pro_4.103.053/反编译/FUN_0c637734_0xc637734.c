// FUN_0c637734 @ 0xc637734  (thumb)

void FUN_0c637734(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar3 = (code *)*puRam200eade4;
  uVar1 = FUN_0c633718();
  (*pcVar3)(uVar1,1);
  FUN_0c8abb98(1);
  iVar2 = FUN_0c633804();
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x4c))(iVar2,7);
  }
  FUN_0c8a991c(0x53000c);
  FUN_0c8a991c(0x53000d);
  FUN_0c8a991c(0x53000e);
  if (iRam200d9b60 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4fb5c,0x2cc4e0d8,0x2cdc8c60,iRam200d9b60);
    func_0x0c596ec8(iRam200d9b60);
    iRam200d9b60 = 0;
  }
  if (iRam200d9b68 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4fb5c,0x2cc4e0d8,0x2cdc8c60,iRam200d9b68);
    func_0x0c596ec8(iRam200d9b68);
    iRam200d9b68 = 0;
  }
  (*(code *)0x2767f5)(0x200d9b30,0,0x30);
  return;
}


