// FUN_0c0ed3ec @ 0xc0ed3ec  (thumb)

void FUN_0c0ed3ec(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uStack_24;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c145eb4();
  uVar2 = FUN_0c12636c(0x200c8238);
  if (uVar2 < param_2) {
    if (0x200 < param_2) {
      uVar2 = 0x200;
      while (uVar4 = FUN_0c1266d4(0x200c8238,&uStack_24), uStack_24 != 0) {
        if (uVar2 <= uStack_24) {
          uStack_24 = uVar2;
        }
        FUN_0c0ed238(uVar4,uStack_24,1);
        FUN_0c126730(0x200c8238,uStack_24);
        uVar2 = uVar2 - uStack_24;
        if ((uStack_24 == 0) || (uVar2 == 0)) break;
      }
      FUN_0c0ed238(param_1,param_2 - 0x200,1);
      FUN_0c12654c(0x200c8238,param_1 + (param_2 - 0x200),0x200);
      goto LAB_0c0ed458;
    }
    uVar2 = param_2 - uVar2;
    while (uVar4 = FUN_0c1266d4(0x200c8238,&uStack_24), uStack_24 != 0) {
      if (uVar2 <= uStack_24) {
        uStack_24 = uVar2;
      }
      FUN_0c0ed238(uVar4,uStack_24,1);
      FUN_0c126730(0x200c8238,uStack_24);
      uVar2 = uVar2 - uStack_24;
      if ((uStack_24 == 0) || (uVar2 == 0)) break;
    }
  }
  FUN_0c12654c(0x200c8238,param_1,param_2);
LAB_0c0ed458:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  FUN_0c145ee8();
  return;
}


