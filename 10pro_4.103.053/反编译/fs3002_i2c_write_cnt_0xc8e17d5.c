// fs3002_i2c_write_cnt @ 0xc8e17d5  (thumb)

undefined4 fs3002_i2c_write_cnt(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined1 auStack_1c [4];
  undefined2 uStack_18;
  undefined2 uStack_16;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d6c0(param_1,2);
  if (iVar2 < 1) {
    iVar2 = func_0x0c597788(uVar1);
  }
  else {
    iVar2 = func_0x0c19d920(param_1,2);
    if (iVar2 == 0) {
      iVar2 = func_0x0c19d8b0();
      if (iVar2 == 0) goto LAB_0c8e181a;
      iVar2 = func_0x0c19dd60(param_1,2,0);
    }
    else {
      iVar2 = func_0x0c19df0c(param_1,2);
    }
  }
  if ((iVar2 != 0) && (uVar3 = func_0x0c596000(iVar2,auStack_1c), (int)uVar3 == 1)) {
    func_0x0c19e0f0(param_1,(int)((ulonglong)uVar3 >> 0x20),uStack_18,0);
    func_0x0c19e0f0(param_1,extraout_r1,uStack_16,0);
    return 2;
  }
LAB_0c8e181a:
  func_0x0c19e0bc(param_1);
  func_0x0c19e0bc(param_1);
  return 2;
}


