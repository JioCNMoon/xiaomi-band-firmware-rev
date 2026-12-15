// FUN_0c9cfa80 @ 0xc9cfa80  (thumb)

undefined4 FUN_0c9cfa80(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_2;
  puVar2 = (undefined1 *)FUN_0c9cf0f4();
  uVar4 = param_2;
  func_0x0cbbadf0(0x43,0x2ce15475,0x2ce1da0d,param_1,param_2,uVar5);
  FUN_0c9cf390();
  if (puVar2[2] == '\x03') {
    cVar1 = puVar2[3];
    func_0x0cbbb510(*(undefined4 *)(puVar2 + 0x10),0,*(undefined4 *)(puVar2 + 0x14));
    FUN_0c9dac48(puVar2[0x7c]);
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    *(undefined4 *)(puVar2 + 0x9c) = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[0x7c] = 0xff;
    if (cVar1 == '\x02') {
      FUN_0c9d78f4(param_2);
      FUN_0c9d795c(0);
    }
    else {
      if (cVar1 != '\x0f') {
        func_0x0cbbadf0(0,0x2ce15629,0x2ce1da0d,cVar1,uVar4);
        FUN_0ca3dfe4(0x2ce1d9fd,0xbea,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c9da22c(0,param_2);
    }
    iVar3 = FUN_0c9cf0f4(param_1,param_2);
    uVar4 = 0;
    *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xfd;
  }
  else {
    func_0x0cbbadf0(0x42,0x2ce1548f,0x2ce1da0d,puVar2[2],uVar4,uVar5);
    uVar4 = 1;
  }
  FUN_0c9cf3a0();
  return uVar4;
}


