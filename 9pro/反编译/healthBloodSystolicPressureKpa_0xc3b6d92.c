// healthBloodSystolicPressureKpa @ 0xc3b6d92  (thumb)

void healthBloodSystolicPressureKpa
               (undefined1 param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = CONCAT31((int3)((uint)param_4 >> 8),param_2);
  uStack_18 = CONCAT13(param_1,(undefined3)uStack_18);
  uStack_18._0_2_ = CONCAT11((char)(param_3 / 100),param_2);
  uStack_1c = uStack_18;
  uStack_14 = param_4;
  iVar1 = func_0x0c0429b4(uRam200ada4c,&uStack_1c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c74b43f,0x2c77c20c,0x2c74c7d4,iVar1,*puVar2);
  }
  return;
}


