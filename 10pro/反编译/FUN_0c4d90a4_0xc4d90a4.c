// FUN_0c4d90a4 @ 0xc4d90a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d90a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 4) {
    cRam20114b64 = cRam20114b64 + '\x01';
    if (cRam20114b81 == '\0') {
      lVar4 = FUN_0c4ba58c(0);
      if (lVar4 == 3) {
        uVar2 = defineProperties(uRam20114bd4,uRam20114bd0);
        uRam20114b98 = uVar2;
        func_0x0c4c8980(auStack_34,0,0x24);
        uStack_38 = _FUN_0c4d916c;
        puStack_24 = &UNK_0c598355;
        uVar3 = FUN_0c125c38(0x2cbb8d18);
        FUN_0c40a130(uVar2,5,0,uVar3,0,&uStack_38,2);
      }
      else {
        FUN_0c130d20(4,0x2cbb8d3c,0x2cb7aa24,0x2cd2a0fc);
        FUN_0c4bd1f8(1);
      }
    }
    else {
      FUN_0c130d20(4,0x2cbb8ce4,0x2cb7aa24,0x2cd2a0fc);
      FUN_0c4ee2c0(0x3d,0,0,1,0);
    }
  }
  return;
}


