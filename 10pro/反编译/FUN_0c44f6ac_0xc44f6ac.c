// FUN_0c44f6ac @ 0xc44f6ac  (thumb)

void FUN_0c44f6ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (iRam201101ac == 0) {
    FUN_0c130d20(3,0x2cb98f38,0x2cb98d18,0x2cd1f914,param_4);
    return;
  }
  iVar1 = func_0x0c4c9050(0x200d093c);
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = func_0x0c4c8df0(0x200d093c);
      if (iVar1 < 9) {
        puVar3 = (undefined4 *)func_0x0c4c91a0(0x200d093c);
        iVar1 = iRam201101ac;
        uVar4 = *param_1;
        puVar3[1] = param_1[1];
        *puVar3 = uVar4;
        uVar7 = *(undefined4 *)(iVar1 + 8);
        uVar4 = FUN_0c44d864(uVar7,param_1);
        func_0x0c4c9550(uVar4,0xfffffffe);
        iVar1 = func_0x0c4c81d8(uVar7);
        if (0 < iVar1) {
          iVar6 = 0;
          iVar2 = 0;
          do {
            uVar4 = func_0x0c4c86e0(uVar7,iVar6);
            iVar5 = iVar2 + 0xd1;
            func_0x0c4c7c08(uVar4,0x10,iVar2);
            iVar6 = iVar6 + 1;
            iVar2 = iVar5;
          } while (iVar5 != iVar1 * 0xd1);
        }
        if (((*(int *)(iRam201101ac + 0xc) != 0) &&
            (iVar1 = func_0x0c4c86e0(*(int *)(iRam201101ac + 0xc),0), iVar1 != 0)) &&
           (iVar2 = func_0x0c4c8df0(0x200d093c), 7 < iVar2)) {
          func_0x0c4c7fa0(iVar1,0x2cb98d9c);
        }
      }
      return;
    }
    iVar2 = FUN_0c130b48(iVar1,param_1,8);
    if (iVar2 == 0) break;
    iVar1 = func_0x0c4c8810(0x200d093c,iVar1);
  }
  return;
}


