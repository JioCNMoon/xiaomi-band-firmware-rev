//  @ 0xc0d3be0  (thumb)

undefined4
FUN_0c0d3be0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *unaff_r7;
  undefined1 *puVar6;
  undefined1 auStack_78 [88];
  
  *unaff_r5 = param_4;
  unaff_r5[1] = unaff_r7;
  puVar4 = unaff_r5 + 2;
  if (unaff_r5 + 2 == (undefined4 *)0x0) {
    unaff_r7 = auStack_78;
    uVar2 = func_0x0c434888();
    if ((int)(uVar2 << 0x1f) < 0) {
      func_0x0c06b0e8(3,0x2c63b9a5,uVar2);
    }
    puVar4 = param_1;
    puVar6 = auStack_78;
    if (uVar2 < 0x98) goto LAB_0c0d3c12;
  }
  func_0x0c06b0e8(3,0x2c63b9e0);
  puVar6 = unaff_r7;
LAB_0c0d3c12:
  iVar3 = 0;
  puVar5 = puVar6 + 8;
  do {
    puVar6[4] = *(undefined1 *)((int)puVar4 + iVar3 * 2);
    puVar6[5] = *(undefined1 *)((int)puVar4 + iVar3 * 2 + 1);
    puVar6[6] = 0;
    uVar1 = func_0x0c065a9c(puVar6 + 4,0,0x10);
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = uVar1;
  } while (iVar3 != 0x4b);
  func_0x0c0bc790();
  func_0x0c0b4f04();
  func_0x0c4349f0(0x200b946c,puVar6 + 8,0x50);
  uRam200b946c = 0xa5;
  uRam200b94ba = func_0x0c0b4ed2(0x200b946c,0x4e);
  func_0x0c45f93c(0x2807c000,0x200b926c);
  func_0x0c0bc7b4();
  FUN_0c0d2228(0x2c63ba22);
  return 1;
}


