// FUN_0c9cf9c4 @ 0xc9cf9c4  (thumb)

undefined4 FUN_0c9cf9c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_2;
  iVar3 = FUN_0c9cf0f4();
  uVar4 = param_2;
  func_0x0cbbadf0(0x43,0x2ce15475,0x2ce1da2c,param_1,param_2,uVar5,param_3);
  FUN_0c9cf390();
  cVar1 = *(char *)(iVar3 + 3);
  cVar2 = *(char *)(iVar3 + 2);
  if ((cVar1 == '\x02') && (cVar2 == '\x0f')) {
    iVar3 = FUN_0c9cf0f4(param_1,param_2);
    *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xf7;
  }
  else {
    if (cVar2 != '\a') {
      func_0x0cbbadf0(0x42,0x2ce1548f,0x2ce1da2c,cVar2,uVar4,uVar5,param_3);
      uVar4 = 1;
      goto LAB_0c9cfa22;
    }
    FUN_0c9daa40(*(undefined1 *)(iVar3 + 0x7c));
    if (cVar1 == '\x02') {
      FUN_0c9d7898(param_2);
    }
    else {
      if (cVar1 != '\x0f') {
        func_0x0cbbadf0(0,0x2ce15629,0x2ce1da2c,cVar1,uVar4,uVar5,param_3);
        FUN_0ca3dfe4(0x2ce1da1d,0xb46,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c9da27c(0,param_2);
    }
  }
  iVar3 = FUN_0c9cf0f4(param_1,param_2);
  uVar4 = 0;
  *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xfb;
LAB_0c9cfa22:
  FUN_0c9cf3a0();
  return uVar4;
}


