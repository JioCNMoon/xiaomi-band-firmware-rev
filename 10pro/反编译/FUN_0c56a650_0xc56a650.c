// FUN_0c56a650 @ 0xc56a650  (thumb)

void FUN_0c56a650(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uStack_40;
  undefined4 uStack_2c;
  
  *(undefined4 *)(iRam2011d0f8 + 0x58) = 4;
  uRam2011d0c4 = 1;
  func_0x0c4c8960(uRam2011d0f4,0x8000);
  iVar7 = iRam2011d0ec;
  piVar4 = (int *)FUN_0c5692c8();
  uVar6 = uRam2011d0f4;
  if (iVar7 == 0) {
    uStack_40 = (uint)*(byte *)(piVar4 + 1);
    iVar7 = *piVar4;
  }
  else if (iVar7 == 1) {
    uStack_40 = (uint)*(byte *)(piVar4 + 3);
    iVar7 = piVar4[2];
  }
  else {
    if (iVar7 == 2) {
      bVar1 = *(byte *)(piVar4 + 5);
      iVar7 = piVar4[4];
    }
    else {
      bVar1 = *(byte *)(piVar4 + 7);
      iVar7 = piVar4[6];
    }
    uStack_40 = (uint)bVar1;
  }
  uVar5 = FUN_0c125c38(0x2cbd9f18);
  iVar2 = iRam2011d0f8;
  uVar6 = FUN_0c40a6c4(uVar6,uVar5,1,0,0);
  *(undefined4 *)(iVar2 + 8) = uVar6;
  uVar6 = func_0x0c4c8f30(uRam2011d0f4);
  uVar5 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar6,uVar5,0);
  func_0x0c4c8a70(uVar6,0xffffff,0);
  uVar5 = FUN_0c125c38(0x2cbd9f74);
  func_0x0c4c9490(uVar6,uVar5);
  func_0x0c4c9188(uVar6,2,0,0x44);
  iVar2 = iRam2011d0f8;
  uVar6 = FUN_0c9a7834(uRam2011d0f4);
  iVar3 = iRam2011d0f8;
  *(undefined4 *)(iVar2 + 0xc) = uVar6;
  func_0x0c4c8420(*(undefined4 *)(iVar3 + 0xc),0x79);
  uVar5 = *(undefined4 *)(iRam2011d0f8 + 0xc);
  uVar6 = Keyboard(0x2010d0fc);
  func_0x0c4c8e78(uVar5,uVar6,0);
  FUN_0c9a7a08(*(undefined4 *)(iRam2011d0f8 + 0xc),3);
  func_0x0c4c8248(*(undefined4 *)(iRam2011d0f8 + 0xc),0xfffffff6,0);
  FUN_0c9a7ca8(*(undefined4 *)(iRam2011d0f8 + 0xc),0);
  FUN_0c9a7a80(*(undefined4 *)(iRam2011d0f8 + 0xc),1,0x14);
  FUN_0c9a7cb8(*(undefined4 *)(iRam2011d0f8 + 0xc),iVar7 + -1);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0xc),2,0,0x7d);
  uVar6 = uRam2011d0f4;
  uVar5 = func_0x0c4c8d58(uRam2011d0f4,0);
  func_0x0c4c7fa0(uVar5,0x2cba4f98);
  func_0x0c4c7c08(uVar5,0x6d,0x7b);
  uVar6 = func_0x0c4c8d58(uVar6,0);
  func_0x0c4c7fa0(uVar6,0x2cba4fbc);
  func_0x0c4c7c08(uVar6,0x6d,0x142);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d0f8 + 0xc),&UNK_0c62a315,0xb,0);
  iVar2 = iRam2011d0f8;
  uVar6 = func_0x0c4c8f30(uRam2011d0f4);
  iVar3 = iRam2011d0f8;
  *(undefined4 *)(iVar2 + 0x14) = uVar6;
  uVar5 = *(undefined4 *)(iVar3 + 0x14);
  uVar6 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam2011d0f8 + 0x14),0xffffff,0);
  uVar5 = *(undefined4 *)(iRam2011d0f8 + 0x14);
  uVar6 = FUN_0c125c54(0x2cbd9ed4,0x2cbd9ec0,iVar7 * uStack_40);
  func_0x0c4c8d60(uVar5,uVar6,iVar7 * uStack_40);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x14),5,0,0xffffffac);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d0f8 + 0xc),&UNK_0c62a339,0xb,0);
  iVar7 = iRam2011d0f8;
  uVar6 = FUN_0c988474(uRam2011d0f4);
  iVar2 = iRam2011d0f8;
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x470000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x88ff);
  *(undefined4 *)(iVar7 + 0x48) = uVar6;
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0x48),uStack_2c,0);
  func_0x0c4c8628(*(undefined4 *)(iRam2011d0f8 + 0x48),0xa0,0x50);
  FUN_0c9884ec(*(undefined4 *)(iRam2011d0f8 + 0x48),0x2cb98ecc);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x48),5,0,0xfffffffc);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d0f8 + 0x48),&UNK_0c62af85,7,1);
  FUN_0c569428(1,6,0,4,iRam2011d0ec);
  return;
}


