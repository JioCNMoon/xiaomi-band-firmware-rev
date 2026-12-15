// FUN_0c725624 @ 0xc725624  (thumb)

void FUN_0c725624(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca53f70(0x2cc8116c,0);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca46c70(0x2cc8116c), iVar1 < 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc81188,0x2cc805e4,0x2cdd79c4,*puVar2);
  }
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c1ffbe0(iVar1,0x2cc16e2c,0x2cbd85ac);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc78784,0x2cc16e2c,iVar1);
    FUN_0c1feff0(iVar1);
  }
  uStack_24 = 0x2cc8116c;
  uStack_20 = 0x2cc811c0;
  uStack_1c = 0;
  FUN_0c726164(&uStack_24);
  return;
}


