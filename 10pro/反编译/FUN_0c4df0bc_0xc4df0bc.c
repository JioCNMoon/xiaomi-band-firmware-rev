// FUN_0c4df0bc @ 0xc4df0bc  (thumb)

undefined4 FUN_0c4df0bc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  func_0x0c4c83f0(param_1,&UNK_0c59e4f5,0x24,0);
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cbba0ec);
  uVar3 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c7fa0(uVar3,0x2cbb7a80);
  func_0x0c4c8960(uVar3,1);
  uVar4 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar4,0x130,0x182);
  func_0x0c4c83f8(uVar4,0);
  func_0x0c4c8770(uVar4,0);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c91b0(uVar4,0x10);
  uVar5 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c9188(uVar5,2,0);
  func_0x0c4c85c8(uVar5,0x242f,0);
  func_0x0c4c7d08(uVar5,0xff,0);
  func_0x0c4c7fa0(uVar5,0x2cbba118);
  uVar6 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c9188(uVar6,2,0,0);
  func_0x0c4c85c8(uVar6,0x242f,0);
  func_0x0c4c7d08(uVar6,0xff,0);
  func_0x0c4c7fa0(uVar6,0x2cbba148);
  iVar7 = func_0x0c4c8790(uVar6);
  iVar8 = func_0x0c4c79a8(uVar6);
  func_0x0c4c8780(uVar6,iVar7 + 0x98,0);
  func_0x0c4c8130(uVar6,iVar8 + 0x98,0);
  uVar9 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c7fa0(uVar9,0x2cbba174);
  func_0x0c4c9188(uVar9,2,0,0x21);
  uVar9 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar9,0x2cb2de68);
  func_0x0c4c8830(uVar9,2,0);
  func_0x0c4c8628(uVar9,0xd4,0x35);
  FUN_0c3ff898(uVar9,0x2010cf34,0xff,0);
  func_0x0c4c9188(uVar9,2,0,0xe7);
  uVar10 = func_0x0c4c8f30(param_1);
  func_0x0c4c8830(uVar10,2,0);
  uVar11 = FUN_0c125c38(0x2cbba19c);
  func_0x0c4c9490(uVar10,uVar11);
  func_0x0c4c8628(uVar10,0xd4,0x1d);
  FUN_0c3ff898(uVar10,0x2010ce38,0xcc,0);
  func_0x0c4c9188(uVar10,2,0,0x123);
  uVar10 = func_0x0c4c8d58(uVar4,0);
  uVar11 = FUN_0c4d5cc0(2);
  func_0x0c4c7fa0(uVar10,uVar11);
  func_0x0c4c9188(uVar10,5,0,0);
  uVar11 = func_0x0c4c8f30(param_1);
  func_0x0c4c8830(uVar11,2,0);
  func_0x0c4c8628(uVar11,0x9a,0x20);
  uVar12 = FUN_0c125c38(0x2cbba1b8);
  func_0x0c4c9490(uVar11,uVar12);
  FUN_0c3ff898(uVar11,0x2010cee0,0xff,0);
  func_0x0c4c9188(uVar11,1,0x1f,0x176);
  uVar11 = func_0x0c4c8f30(param_1);
  func_0x0c4c8830(uVar11,2,0);
  func_0x0c4c8628(uVar11,0x66,0x20);
  uVar12 = FUN_0c125c38(0x2cbba1cc);
  func_0x0c4c9490(uVar11,uVar12);
  FUN_0c3ff898(uVar11,0x2010cee0,0xff,0);
  func_0x0c4c9188(uVar11,3,0xffffffe7,0x176);
  puVar1 = puRam20114be4;
  if (puRam20114be4 != (undefined4 *)0x0) {
    *puRam20114be4 = param_1;
    puVar1[3] = uVar2;
    puVar1[6] = uVar9;
    puVar1[5] = uVar5;
    puVar1[2] = uVar4;
    puVar1[7] = uVar10;
    puVar1[4] = uVar6;
    puVar1[1] = uVar3;
  }
  return uVar4;
}


