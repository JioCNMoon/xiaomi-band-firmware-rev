// FUN_0c330440 @ 0xc330440  (thumb)

void FUN_0c330440(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((undefined1 *)((int)param_1 + (3 - (int)param_2)) < (undefined1 *)0x7) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
    *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
    *(undefined1 *)((int)param_1 + 7) = *(undefined1 *)((int)param_2 + 7);
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_2 + 9);
    *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)((int)param_2 + 10);
    *(undefined1 *)((int)param_1 + 0xb) = *(undefined1 *)((int)param_2 + 0xb);
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
    *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)((int)param_2 + 0xe);
    *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)param_2 + 0xf);
  }
  else {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  uVar2 = 4;
  uVar3 = param_1[3];
  puVar1 = param_1 + 4;
  do {
    uVar4 = uVar2 & 3;
    uVar5 = uVar2 >> 2;
    uVar2 = uVar2 + 1;
    if (uVar4 == 0) {
      uVar3 = CONCAT13(*(undefined1 *)((uVar3 & 0xff) + 0x2cd05d7c),
                       CONCAT12(*(undefined1 *)((uVar3 >> 0x18) + 0x2cd05d7c),
                                CONCAT11(*(undefined1 *)(((uVar3 << 8) >> 0x18) + 0x2cd05d7c),
                                         *(byte *)(uVar5 + 0x2cd05c70) ^
                                         *(byte *)(((uVar3 << 0x10) >> 0x18) + 0x2cd05d7c))));
    }
    uVar3 = puVar1[-4] ^ uVar3;
    *puVar1 = uVar3;
    puVar1 = puVar1 + 1;
  } while (uVar2 != 0x2c);
  return;
}


