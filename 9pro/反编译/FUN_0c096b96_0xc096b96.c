//  @ 0xc096b96  (thumb)

void FUN_0c096b96(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  undefined *unaff_r5;
  undefined1 auStack_28 [4];
  undefined1 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar1 = func_0x0c03e244(0x2c624f93);
  if (iVar1 == 0) {
    iVar1 = 0x2c6797c4;
  }
  iStack_14 = func_0x0c065b16(iVar1);
  if (iStack_14 < 1) {
    iStack_14 = 0x65;
  }
  iVar1 = FUN_0c095bd4();
  *(undefined4 *)(iVar1 + 0x34) = 1;
  iVar1 = func_0x0c03e244(0x2c624faa);
  if (iVar1 != 0) {
    uVar2 = func_0x0c065b16();
    iVar1 = FUN_0c095bd4();
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
  }
  iVar1 = FUN_0c095bd4();
  if (*(int *)(iVar1 + 0x34) == 0) {
    iVar1 = FUN_0c095bd4();
    *(undefined4 *)(iVar1 + 0x34) = 1;
  }
  iVar1 = FUN_0c095bd4();
  if (0x400 < *(uint *)(iVar1 + 0x34)) {
    iVar1 = FUN_0c095bd4();
    *(undefined4 *)(iVar1 + 0x34) = 0x400;
  }
  iVar1 = FUN_0c095bd4();
  iVar3 = FUN_0c095bd4();
  *(int *)(iVar3 + 0x38) = iVar1 + 0x3c;
  iVar1 = FUN_0c095bd4();
  if (1 < *(uint *)(iVar1 + 0x34)) {
    iVar1 = FUN_0c095bd4();
    iVar3 = *(int *)(iVar1 + 0x34);
    iVar1 = FUN_0c095bd4();
    unaff_r5 = (undefined *)(iVar3 << 2);
    uVar2 = FUN_0c090b54(unaff_r5);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    iVar1 = FUN_0c095bd4();
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar1 = FUN_0c095bd4();
      *(undefined4 *)(iVar1 + 0x34) = 1;
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x38) = iVar1 + 0x3c;
    }
  }
  iVar1 = FUN_0c095bd4();
  uStack_24 = 1;
  iVar1 = func_0x0c0649d2(iVar1 + 4,auStack_28);
  if (iVar1 == 0) {
    iVar1 = FUN_0c095bd4();
    unaff_r5 = (undefined *)FUN_0c094e58(iVar1 + 0x14);
    puVar4 = unaff_r5;
    if (unaff_r5 == (undefined *)0x0) goto LAB_0c096c7a;
    uVar2 = 0xf4;
    puVar4 = (undefined *)0x0;
  }
  else {
    puVar4 = (undefined *)0x0;
    uVar2 = 0xf1;
  }
  do {
    while( true ) {
      func_0x0c064b8a(0x2c623bb4,uVar2,puVar4);
      puVar4 = unaff_r5;
LAB_0c096c7a:
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x48) = iVar1 + 0x48;
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x4c) = iVar1 + 0x48;
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x58) = iVar1 + 0x58;
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x5c) = iVar1 + 0x58;
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x50) = iVar1 + 0x50;
      iVar1 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x54) = iVar1 + 0x50;
      iVar1 = func_0x0c454ce8(auStack_28);
      if (iVar1 == 0) break;
      uVar2 = 0xfb;
      unaff_r5 = puVar4;
    }
    unaff_r5 = &UNK_0c116d75;
    uVar5 = 0;
    while( true ) {
      iVar1 = FUN_0c095bd4();
      if (*(uint *)(iVar1 + 0x34) <= uVar5) {
        uVar5 = 0;
        while( true ) {
          iVar1 = FUN_0c095bd4();
          if (*(uint *)(iVar1 + 0x34) <= uVar5) break;
          FUN_0c0958d4(auStack_28);
          uVar5 = uVar5 + 1;
        }
        FUN_0c092e64();
        return;
      }
      iVar1 = FUN_0c095bd4();
      iVar1 = FUN_0c094e78(*(int *)(iVar1 + 0x38) + uVar5 * 4,&uStack_1c,&UNK_0c116d75,auStack_28);
      if (iVar1 != 0) break;
      uVar5 = uVar5 + 1;
    }
    puVar4 = (undefined *)0x0;
    uVar2 = 0xff;
  } while( true );
}


