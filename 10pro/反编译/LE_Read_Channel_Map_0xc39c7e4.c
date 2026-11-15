// LE_Read_Channel_Map @ 0xc39c7e4  (FUN_0c3a2658)

void LE_Read_Channel_Map(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c141fe0(0,&uStack_20);
  uVar1 = uStack_1c;
  func_0x0c130d20(6,0x2cb77e64,0x2cb77e40);
  uStack_20 = 0;
  uVar1 = func_0x0c22965c(0x2cd11304,0,&uStack_20,1,0,uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  store_demo(param_1,0x2cdc3088,0,0,0);
  store_demo(param_1,0x2cd4643c,0,0,0);
  iVar2 = func_0x0c31ae94(0x2cb72514,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0xe) = (char)iVar2;
  func_0x0c367404(param_1 + 0x1c);
  if ((cRam2010a1cc != '\0') && (cRam2010a15b != '\0')) {
    *(undefined2 *)(param_1 + 0x15) = 0x101;
    store_demo(param_1,0x2cd46464,0,0,0);
    store_demo(param_1,0x2cd463f4,0,0,0);
    func_0x0c130d20(6,0x2cb77e78,0x2cb77e40);
    func_0x0c130d20(6,0x2cb77e84,0x2cb77e40);
    return;
  }
  return;
}


