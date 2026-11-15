// handle_sport_request @ 0xc74ec2c  (FUN_0c3a2658)

void handle_sport_request(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uStack_18;
  uint uStack_14;
  
  puVar4 = *(uint **)(*piRam2013c118 + 0x20);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      return;
    }
    uVar3 = *puVar4;
    if ((uVar3 & 0xff00) == 0xb000) break;
    puVar4 = (uint *)puVar4[-2];
  }
  uStack_14 = uVar3 & 0xf000000;
  if (uStack_14 == 0x1000000) {
    uStack_18 = 0;
    func_0x0c764c78(&uStack_18,puVar4[4]);
    uVar3 = *puVar4;
  }
  else if (uStack_14 == 0x2000000) {
    if (*(int *)(puVar4[4] + 0xc) != 0) {
      *(undefined2 *)(*(int *)(puVar4[4] + 0xc) + 2) = 0;
    }
    puVar2 = (undefined4 *)func_0x0c780c54(8);
    *puVar2 = &UNK_0c80e7d5;
    uVar1 = *(undefined2 *)(puVar4[4] + 8);
    *(undefined2 *)((int)puVar2 + 6) = 0x100;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    func_0x0c763ff4();
    *puVar4 = *puVar4 & 0xf0ffffff | 0x3000000;
    return;
  }
  *puVar4 = uVar3 & 0xf0ffffff | 0x3000000;
  return;
}


