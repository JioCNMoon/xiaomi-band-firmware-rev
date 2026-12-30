// FUN_0c6d7984 @ 0xc6d7984  (thumb)

void FUN_0c6d7984(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  
  iVar7 = (int)cRam2cd5489b;
  uVar2 = FUN_0c6cd734();
  FUN_0c36f218(3,0x2cc1fd30,0x2cc2023c,iVar7,0x2cc1fd30,uVar2,*(undefined1 *)((int)param_2 + 5));
  if (param_1 == 0) {
    return;
  }
  start_btmsg_client(param_1,param_2,0x10);
  uVar5 = (uint)*(byte *)((int)param_2 + 6);
  FUN_0c36f218(3,0x2cc1fd30,0x2cc20250,iVar7,0x2cc1fd30,*param_2,*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((int)param_2 + 5),uVar5);
  cVar1 = *(char *)(param_1 + 4);
  uRam20131768 = 0;
  cVar6 = cVar1;
  if (cVar1 != '\0') {
    cVar6 = '\x01';
  }
  *(char *)(param_1 + 0x10) = cVar6;
  FUN_0c36f218(3,0x2cc1fd30,0x2cc20274,iVar7,0x2cc1fd30,cVar1,1,cVar6,uVar5);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  bthci_send(param_1 + 0x34,0,800);
  bthci_send(uRam2cd643d8,0,0xc00);
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x380) = 0;
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x1c));
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x20));
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x620));
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  bthci_send(param_1 + 0x604,0,0x1c);
  *(undefined1 *)(param_1 + 0x368) = 0;
  FUN_0c6ce1d0(*(undefined4 *)(param_1 + 0x36c));
  FUN_0c6d1970(*(undefined4 *)(param_1 + 0x370));
  FUN_0c6d0e24();
  FUN_0c6d3924(*(undefined4 *)(param_1 + 0x374));
  iVar7 = param_1 + 0x3b0;
  *(undefined1 *)(param_1 + 0x5a0) = 0;
  do {
    *(undefined4 *)(iVar7 + -0x10) = 0x3f7d70a4;
    *(undefined4 *)(iVar7 + -0xc) = 0;
    *(undefined4 *)(iVar7 + -8) = 0;
    *(undefined1 *)(iVar7 + -4) = 0;
    bthci_send(iVar7,0,0x20);
    iVar3 = iVar7 + 0x20;
    iVar7 = iVar7 + 0x40;
    bthci_send(iVar3,0,0x10);
  } while (iVar7 != param_1 + 0x5b0);
  puVar4 = *(undefined2 **)(param_1 + 0x624);
  if (puVar4 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar4 + 0x94) = 0x3dcccccd;
    *(undefined4 *)(puVar4 + 0x96) = 0x3dcccccd;
    *(undefined4 *)(puVar4 + 0x9c) = 0;
    *(undefined4 *)(puVar4 + 0x9e) = 0;
    *(undefined1 *)(puVar4 + 0xa4) = 1;
    *(undefined4 *)(puVar4 + 0x98) = 0x3f800000;
    *(undefined1 *)(puVar4 + 0x9a) = 8;
    *(undefined4 *)(puVar4 + 0x92) = 0x3f000000;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
    FUN_0c6951d4(*(undefined4 *)(puVar4 + 0x88));
    FUN_0c6951d4(*(undefined4 *)(puVar4 + 0x8a));
    FUN_0c6951d4(*(undefined4 *)(puVar4 + 0x8c));
    bthci_send(puVar4 + 0x82,0,0xc);
    iVar7 = *(int *)(puVar4 + 0x8e);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x1e0) = 0;
      *(undefined1 *)(iVar7 + 0x1e4) = 0;
      bthci_send(iVar7,0,0x20);
      bthci_send(iVar7 + 0xe0,0,0xc0);
      bthci_send(iVar7 + 0x1a0,0,0x40);
      func_0x0c4c8980(iVar7 + 0xa0,0,0x40);
      return;
    }
    FUN_0c36f218(4,0x2cc20128,0x2cc2010c,(int)cRam2cd5489c,0x2cc20128);
    return;
  }
  FUN_0c36f218(4,0x2cc20004,0x2cc1ffe4,(int)cRam2cd5489c,0x2cc20004);
  return;
}


