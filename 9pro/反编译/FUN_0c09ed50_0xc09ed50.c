//  @ 0xc09ed50  (thumb)

void FUN_0c09ed50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_4c [14];
  
  puVar4 = (undefined4 *)0x2c628b24;
  puVar3 = auStack_4c;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != (undefined4 *)0x2c628b34);
  puVar4 = (undefined4 *)0x2c628b38;
  *puVar3 = uRam2c628b34;
  puVar3 = auStack_4c + 5;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != (undefined4 *)0x2c628b58);
  func_0x0c4349c0(auStack_5c,0,0x10);
  uVar5 = func_0x0c41d95c(auStack_4c,0);
  uStack_58 = (undefined4)uVar5;
  uStack_54 = func_0x0c41d90c(auStack_4c + 5,(int)((ulonglong)uVar5 >> 0x20),0,0);
  func_0x0c0bc790();
  func_0x0c0b4f3c();
  func_0x0c4349f0(0x200b8d94,auStack_5c,0x10);
  uRam200b8d94 = 0xa5;
  uRam200b8da2 = func_0x0c0b4ed2(0x200b8d94,0xe);
  func_0x0c45f93c(0x2807e000,0x200b8d5c);
  func_0x0c0bc7b4();
  return;
}


