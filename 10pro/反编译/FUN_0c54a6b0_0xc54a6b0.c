// FUN_0c54a6b0 @ 0xc54a6b0  (thumb)

void FUN_0c54a6b0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = cRam2011a320;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb90f04,0x2cbf6748,0x2cd35ba4);
    return;
  }
  if ((((cRam2011a321 == '\0') && (1 < iRam200da368 + 1U)) && (iRam200da368 != 3)) ||
     (cRam2011a320 != '\0')) {
    FUN_0c130d20(3,0x2cbd1c44,0x2cbf6748,0x2cd35ba4,cRam2011a321,iRam200da368);
    return;
  }
  uVar9 = 1;
  cRam2011a320 = 1;
  func_0x0c4c83f8(param_1,0,0);
  uRam2011a4a0 = FUN_0c9a0594(param_1);
  func_0x0c4c83f8(uRam2011a4a0,0,0);
  FUN_0c9a141c(uRam2011a4a0,1);
  FUN_0c9a13dc(uRam2011a4a0,0);
  func_0x0c4c84c8(uRam2011a4a0,3);
  func_0x0c4c83f0(uRam2011a4a0,&UNK_0c60e931,0xb,0);
  func_0x0c4c9520(0x2011a3b0,0,5);
  cRam2011a3ac = cVar1;
  iVar3 = FUN_0c543448();
  if (*(short *)(iVar3 + 0x198c) != 0) {
    iVar3 = FUN_0c543448();
    uVar9 = (uint)*(byte *)(iVar3 + 0x198c);
    if (uVar9 == 0) goto LAB_0c54a7e8;
  }
  iVar3 = 0x198e;
  iVar8 = 0;
  puVar7 = (undefined4 *)0x2011a3b0;
  do {
    iVar4 = FUN_0c543448();
    uVar5 = FUN_0c543ee8(iVar4 + iVar3);
    func_0x0c4c8980(&uStack_50,0,0x28);
    *puVar7 = &UNK_0c60d559;
    puVar7[1] = &UNK_0c60a2ad;
    puVar7[2] = uStack_50;
    puVar7[3] = uStack_4c;
    puVar7[4] = uStack_48;
    puVar7[5] = uStack_44;
    puVar7[6] = uStack_40;
    puVar7[7] = uStack_3c;
    iVar8 = iVar8 + 1;
    puVar7[8] = uStack_38;
    puVar7[9] = uVar5;
    puVar7[10] = uStack_30;
    puVar7[0xb] = uStack_2c;
    uStack_34 = uVar5;
    FUN_0c9a05b0(uRam2011a4a0,puVar7);
    iVar3 = iVar3 + 0x62;
    puVar7 = puVar7 + 0xc;
    if ((int)uVar9 <= iVar8) goto LAB_0c54a7e8;
  } while (iVar3 != 0x1b78);
  FUN_0c130d20(4,0x2cbd1c90,0x2cbf6748,0x2cd35ba4);
LAB_0c54a7e8:
  iVar3 = FUN_0c9a38a0(uRam2011a4a4);
  if (0 < iVar3) {
    FUN_0c9a38c8(uRam2011a4a0,uVar9);
  }
  FUN_0c9a0878(uRam2011a4a0);
  iVar3 = FUN_0c543448();
  sVar2 = FUN_0c548d44();
  uRam2011ad40 = FUN_0c543ee8(sVar2 * 0x62 + 0x198e + iVar3);
  uRam2011a32c = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uRam2011a32c,0x2010ce44,0x99,0);
  func_0x0c4c8830(uRam2011a32c,2,0);
  func_0x0c4c9188(uRam2011a32c,2,0,0x46);
  FUN_0c549d38();
  uRam2011a344 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7e08(0);
  func_0x0c4c8628(uRam2011a344,0x18);
  func_0x0c4c8770(uRam2011a344,0);
  func_0x0c4c8ff0(uRam2011a344,0);
  func_0x0c4c8ef0(uRam2011a344,uRam2011a32c,0x11,8,0);
  func_0x0c4c7fa0(uRam2011a344,0x2cbd1cb4);
  func_0x0c4c8930(0x2011a348);
  uRam2011a348 = uRam2011a344;
  puRam2011a34c = &UNK_0c609ea1;
  uRam2011a36c = 0;
  uRam2011a370 = 0x80000000;
  uRam2011a374 = 0xe10;
  uRam2011a38c = 0xffff;
  uRam2011a378 = 2000;
  func_0x0c4c8780(uRam2011a344,0xc,0);
  func_0x0c4c8130(uRam2011a344,0xc,0);
  func_0x0c4c8960(uRam2011a344,1);
  func_0x0c4c7e08(1);
  uRam2011a330 = FUN_0c9a0d28(uRam2011a4a0);
  FUN_0c998768(uRam2011a330,0);
  func_0x0c4c8628(uRam2011a330,0x144,0x1d4);
  FUN_0c9988b4(uRam2011a330,0);
  click_cont_evnet_cb(uRam2011a330,8);
  FUN_0c998814(uRam2011a330,0);
  func_0x0c4c8ef0(uRam2011a330,uRam2011a4a0,2,0xc,0x43);
  func_0x0c4c8960(uRam2011a330,1);
  uRam2011a334 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c81b8(uRam2011a334,0x91);
  func_0x0c4c7fa0(uRam2011a334,0x2cbd1ce0);
  iVar3 = FUN_0c548d44();
  if (iVar3 == 0) {
    func_0x0c4c8e30(uRam2011a334,0xff,0);
  }
  else {
    func_0x0c4c8e30(uRam2011a334,0x66,0);
  }
  func_0x0c4c8ef0(uRam2011a334,uRam2011a330,7,0xffffffdc,0);
  func_0x0c4c8960(uRam2011a334,1);
  iVar3 = FUN_0c548d44();
  uVar5 = uRam2011a4a0;
  if (iVar3 != 0) {
    uVar6 = FUN_0c548d44();
    FUN_0c9a31d0(uVar5,uVar6,0);
  }
  FUN_0c548d44();
  FUN_0c543d5c();
  return;
}


