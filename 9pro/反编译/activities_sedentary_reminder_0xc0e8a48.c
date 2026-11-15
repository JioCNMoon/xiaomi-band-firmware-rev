// activities_sedentary_reminder @ 0xc0e8a48  (thumb)

undefined4
activities_sedentary_reminder(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  undefined8 uVar8;
  uint *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_121 [65];
  uint auStack_e0 [8];
  uint auStack_c0 [7];
  undefined1 auStack_a1 [65];
  uint auStack_60 [17];
  
  puVar6 = auStack_a1 + 1;
  func_0x0c44ed60(param_2,(undefined1 *)((int)register0x00000054 + -0x121) + 0x21);
  func_0x0c44ed60(param_3,puVar6);
  func_0x0c44ed60(param_3 + 0x20,auStack_a1 + 0x21);
  iVar2 = unsubscribe_eventbus(puVar6,0x10);
  if ((iVar2 != 0) || (iVar2 = FUN_0c0e78de(0x2c646a54,puVar6,8), iVar2 != 1)) {
    return 6;
  }
  uVar8 = FUN_0c0e78de(0x2c646a54,auStack_a1 + 0x21,8);
  if ((int)uVar8 != 1) {
    return 6;
  }
  FUN_0c0e79a4(auStack_c0,(int)((ulonglong)uVar8 >> 0x20),0x2c646a50);
  FUN_0c0e816e(auStack_60,puVar6,0x2c646a50);
  iVar2 = 7;
  uVar3 = 0;
  do {
    puVar5 = auStack_c0 + iVar2;
    puVar1 = auStack_60 + iVar2;
    bVar7 = iVar2 != 0;
    iVar2 = iVar2 + -1;
    uVar3 = uVar3 | *puVar5 ^ *puVar1;
  } while (bVar7);
  if (uVar3 == 0) {
    uStack_124 = auStack_c0;
    iVar2 = 0x20;
    puStack_128 = (uint *)((undefined1 *)((int)register0x00000054 + -0x121) + 0x41);
    do {
      iVar2 = iVar2 + -1;
      *(undefined1 *)((int)puStack_128 + iVar2) =
           ((undefined1 *)((int)register0x00000054 + -0x121) + 0x21)[iVar2];
    } while (iVar2 != 0);
    iVar2 = 0x40;
    do {
      iVar4 = iVar2 + -1;
      auStack_a1[iVar2 + 0x40] = puVar6[iVar4];
      iVar2 = iVar4;
    } while (iVar4 != 0);
    iVar2 = FUN_0c0e7fb0(puStack_128,puStack_128,auStack_c0,0x2c646a50);
    puVar5 = (uint *)0x0;
    if (iRam200bad8c != 0) {
      puVar5 = (&puStack_128)[iVar2];
      iVar4 = FUN_0c0e7cc0(puVar5,0x2c646a54,8);
      if (iVar4 == 0) {
        return 1;
      }
    }
    nfc_stack_msg_init(auStack_60,auStack_60,(&puStack_128)[iVar2 == 0],puVar5,0x101,0x2c646a50);
    iVar2 = 0x20;
    do {
      iVar4 = iVar2 + -1;
      ((undefined1 *)((int)register0x00000054 + -0x121) + 1)[iVar4] = auStack_a1[iVar2 + 0x40];
      iVar2 = iVar4;
    } while (iVar4 != 0);
    iVar2 = unsubscribe_eventbus(auStack_60,0x10);
    if (iVar2 != 0) {
      return 1;
    }
    func_0x0c44ed60((undefined1 *)((int)register0x00000054 + -0x121) + 1,param_4);
    return 0;
  }
  return 6;
}


