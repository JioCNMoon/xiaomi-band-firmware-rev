//  @ 0xc3e5558  (thumb)

void FUN_0c3e5558(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar6 = param_1[3];
  uVar5 = *param_1;
  uVar1 = func_0x0c0ffd04(uVar6);
  puVar2 = (undefined4 *)FUN_0c3e52c0(uVar6);
  func_0x0c108804(uVar6,uVar5);
  func_0x0c108f0e(uVar6,0xfff0b9d8);
  iVar3 = func_0x0c0ffea4(uVar6,0xffffffff);
  if (iVar3 < 1) {
    func_0x0c0ffd16(uVar6,uVar1);
    func_0x0c100968(uVar6,0x2c7595ce);
  }
  else {
    func_0x0c468954(uVar6,0xffffffff);
    iVar3 = func_0x0c10889c(uVar6,0xffffffff,0x2c7595e4);
    if (iVar3 == 5) {
      uVar5 = func_0x0c0ffd04(uVar6);
      func_0x0c106ea8(uVar6);
LAB_0c3e55e6:
      iVar3 = func_0x0c10a3b0(uVar6,uVar5);
      if (iVar3 != 0) {
        iVar3 = func_0x0c0ffea4(uVar6,0xffffffff,iVar3);
        if (iVar3 == 7) goto LAB_0c3e5622;
        goto LAB_0c3e5616;
      }
      func_0x0c109120(uVar6,0);
      func_0x0c1097be(uVar6,0xfffffffd,0x2c7595e4);
    }
    func_0x0c0ffd16(uVar6,uVar1);
  }
  return;
LAB_0c3e5622:
  uVar7 = func_0x0c10551c(uVar6,0xffffffff,0x2c759551);
  puVar4 = (undefined4 *)uVar7;
  if (puVar4[4] != -2) {
    puVar4[4] = 0xfffffffe;
    func_0x0c34e264(*puVar2,(int)((ulonglong)uVar7 >> 0x20),*puVar4,puVar4[1]);
LAB_0c3e5616:
    func_0x0c0ffd16(uVar6,0xfffffffe);
  }
  goto LAB_0c3e55e6;
}


