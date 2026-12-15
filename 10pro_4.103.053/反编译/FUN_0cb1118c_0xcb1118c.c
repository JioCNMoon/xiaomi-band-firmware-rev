// FUN_0cb1118c @ 0xcb1118c  (thumb)

void FUN_0cb1118c(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  
  iVar7 = (int)cRam2ce47c6b;
  uVar2 = FUN_0cb06e30();
  FUN_0c561638(3,0x2cd111e8,0x2cd117e0,iVar7,0x2cd111e8,uVar2,*(undefined1 *)((int)param_2 + 5));
  if (param_1 == 0) {
    return;
  }
  FUN_0c561478(param_1,param_2,0x10);
  uVar5 = (uint)*(byte *)((int)param_2 + 6);
  FUN_0c561638(3,0x2cd111e8,0x2cd117f4,iVar7,0x2cd111e8,*param_2,*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((int)param_2 + 5),uVar5);
  cVar1 = *(char *)(param_1 + 4);
  uRam20145310 = 0;
  cVar6 = cVar1;
  if (cVar1 != '\0') {
    cVar6 = '\x01';
  }
  *(char *)(param_1 + 0x10) = cVar6;
  FUN_0c561638(3,0x2cd111e8,0x2cd11818,iVar7,0x2cd111e8,cVar1,1,cVar6,uVar5);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_0c561498(param_1 + 0x34,0,800);
  FUN_0c561498(uRam2ce720c0,0,0xc00);
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined2 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  FUN_0c561498(param_1 + 1000,0,0x3a0);
  FUN_0c561498(param_1 + 0x788,0,0x80);
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x1c));
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0x20));
  FUN_0cacc6f8(*(undefined4 *)(param_1 + 0xa98));
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  FUN_0c561498(param_1 + 0xa7c,0,0x1c);
  *(undefined1 *)(param_1 + 0x368) = 0;
  FUN_0cb078cc(*(undefined4 *)(param_1 + 0x36c));
  FUN_0cb0b0fc(*(undefined4 *)(param_1 + 0x370));
  FUN_0cb0a554();
  FUN_0cb0d0b0(*(undefined4 *)(param_1 + 0x374));
  iVar7 = param_1 + 0x828;
  *(undefined1 *)(param_1 + 0xa18) = 0;
  do {
    *(undefined4 *)(iVar7 + -0x10) = 0x3f7d70a4;
    *(undefined4 *)(iVar7 + -0xc) = 0;
    *(undefined4 *)(iVar7 + -8) = 0;
    *(undefined1 *)(iVar7 + -4) = 0;
    FUN_0c561498(iVar7,0,0x20);
    iVar3 = iVar7 + 0x20;
    iVar7 = iVar7 + 0x40;
    FUN_0c561498(iVar3,0,0x10);
  } while (iVar7 != param_1 + 0xa28);
  puVar4 = *(undefined2 **)(param_1 + 0xa9c);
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
    FUN_0cacc6f8(*(undefined4 *)(puVar4 + 0x88));
    FUN_0cacc6f8(*(undefined4 *)(puVar4 + 0x8a));
    FUN_0cacc6f8(*(undefined4 *)(puVar4 + 0x8c));
    FUN_0c561498(puVar4 + 0x82,0,0xc);
    iVar7 = *(int *)(puVar4 + 0x8e);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x1e0) = 0;
      *(undefined1 *)(iVar7 + 0x1e4) = 0;
      FUN_0c561498(iVar7,0,0x20);
      FUN_0c561498(iVar7 + 0xe0,0,0xc0);
      FUN_0c561498(iVar7 + 0x1a0,0,0x40);
      (*(code *)0x2767f5)(iVar7 + 0xa0,0,0x40);
      return;
    }
    FUN_0c561638(4,0x2cd115e0,0x2cd115c4,(int)cRam2ce47c6c,0x2cd115e0);
    return;
  }
  FUN_0c561638(4,0x2cd114bc,0x2cd1149c,(int)cRam2ce47c6c,0x2cd114bc);
  return;
}


