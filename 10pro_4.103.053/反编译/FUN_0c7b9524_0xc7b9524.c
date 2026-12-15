// FUN_0c7b9524 @ 0xc7b9524  (thumb)

undefined4 FUN_0c7b9524(undefined4 param_1)

{
  code *pcVar1;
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
  
  func_0x0c595e50(param_1,0xc7b8749,0x27,0);
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c597290(uVar2,2,0,0x38);
  func_0x0c5963e8(uVar2,0x2cc939e8);
  uVar3 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar3,0x2cc9c000);
  func_0x0c597290(uVar3,1,0);
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c596248(uVar4,0x150,0x1e0);
  func_0x0c596f60(uVar4,0);
  func_0x0c597288(uVar4,0);
  func_0x0c5975c0(uVar4,0);
  func_0x0c595bc8(uVar4,0);
  func_0x0c596568(uVar4,0);
  func_0x0c595d88(uVar4,0);
  func_0x0c5964b8(uVar4,0x10);
  uVar5 = func_0x0c5965a8(uVar4);
  func_0x0c597290(uVar5,2,0,0x4b);
  func_0x0c597000(uVar5,0x242f,0);
  func_0x0c596d80(uVar5,0xff,0);
  func_0x0c5963e8(uVar5,0x2cc9c02c);
  uVar6 = func_0x0c5965a8(uVar4);
  func_0x0c597290(uVar6,2,0,0x4b);
  func_0x0c597000(uVar6,0x242f,0);
  func_0x0c596d80(uVar6,0xff,0);
  func_0x0c5963e8(uVar6,0x2cc9c05c);
  iVar7 = func_0x0c5967c8(uVar6);
  iVar8 = func_0x0c597850(uVar6);
  func_0x0c5972b8(uVar6,iVar7 + 0x98,0);
  func_0x0c596ef0(uVar6,iVar8 + 0x98,0);
  uVar9 = func_0x0c597170(param_1);
  func_0x0c595c20(uVar9,0x2cbd9654);
  func_0x0c595b38(uVar9,2,0);
  func_0x0c596248(uVar9,0xd5,0x35);
  FUN_0c909364(uVar9,0x20119fa4,0xff,0);
  func_0x0c597290(uVar9,2,0,0xe7);
  uVar10 = func_0x0c597170(param_1);
  func_0x0c595b38(uVar10,2,0);
  uVar11 = FUN_0ca41974(0x2cc9c088);
  func_0x0c595c20(uVar10,uVar11);
  func_0x0c596248(uVar10,0xd5,0x1d);
  FUN_0c909364(uVar10,0x20119f38,0xe5,0);
  func_0x0c597290(uVar10,2,0,0x123);
  uVar10 = func_0x0c5965a8(uVar4);
  uVar11 = FUN_0c7b8220(1,2);
  func_0x0c5963e8(uVar10,uVar11);
  func_0x0c597290(uVar10,5,0,0xffffffed);
  uVar11 = func_0x0c597170(param_1);
  func_0x0c595b38(uVar11,2,0);
  func_0x0c596248(uVar11,0x9a,0x20);
  uVar12 = FUN_0ca41974(0x2cc9c0a4);
  func_0x0c595c20(uVar11,uVar12);
  FUN_0c909364(uVar11,0x20119f44,0xff,0);
  func_0x0c597290(uVar11,1,0x1f,0x176);
  uVar11 = func_0x0c597170(param_1);
  func_0x0c595b38(uVar11,2,0);
  func_0x0c596248(uVar11,0x66,0x20);
  uVar12 = FUN_0ca41974(0x2cc9c0b8);
  func_0x0c595c20(uVar11,uVar12);
  FUN_0c909364(uVar11,0x20119f44,0xff,0);
  func_0x0c597290(uVar11,3,0xffffffe5,0x176);
  iVar7 = FUN_0c7b0cb0();
  if (iVar7 != 0) {
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b97e8);
      uRam00000000 = param_1;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x54) = param_1;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b9808);
      uRam00000018 = uVar9;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x6c) = uVar9;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b9802);
      uRam00000010 = uVar6;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 100) = uVar6;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b97fe);
      uRam00000014 = uVar5;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x68) = uVar5;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b97fa);
      uRam0000001c = uVar10;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x70) = uVar10;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b97f4);
      uRam00000004 = uVar2;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x58) = uVar2;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b97f0);
      uRam00000008 = uVar4;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x5c) = uVar4;
    iVar7 = FUN_0c7b0cb0();
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b97ec);
      uRam0000000c = uVar3;
      (*pcVar1)();
    }
    *(undefined4 *)(iVar7 + 0x60) = uVar3;
  }
  return uVar4;
}


