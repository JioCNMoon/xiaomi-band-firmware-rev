// gesture_ignore @ 0xc1e0b70  (thumb)

undefined4 * gesture_ignore(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar5 = iRam200bfc6c;
  uVar1 = ro_RO(iRam200bfc6c,param_1);
  iVar2 = func_0x0c434c78(param_2,uVar1);
  if (iVar2 == 0) {
    uVar6 = 0x98;
    uVar3 = 2;
    uVar7 = 0x2c68424c;
    puVar4 = (undefined4 *)0x0;
    param_2 = uVar1;
  }
  else {
    puVar4 = (undefined4 *)func_0x0c1d7e94(iVar5 + 0x18);
    iVar5 = func_0x0c434888(param_1);
    uVar1 = func_0x0c1d78e8(iVar5 + 1);
    *puVar4 = uVar1;
    func_0x0c1ba740(uVar1,param_1,iVar5 + 1);
    iVar5 = func_0x0c434888(param_2);
    uVar1 = func_0x0c1d78e8(iVar5 + 1);
    puVar4[1] = uVar1;
    func_0x0c1ba740(uVar1,param_2,iVar5 + 1);
    uVar6 = 0xa9;
    uVar7 = 0x2c68426e;
    uVar3 = 4;
  }
  func_0x0c1d97ec(uVar3,0x2c68409c,uVar6,0x2c684f76,uVar7,param_1,param_2);
  return puVar4;
}


