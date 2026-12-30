// FUN_0c03d5c4 @ 0xc03d5c4  (thumb)

int FUN_0c03d5c4(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iStack_28;
  int iStack_24;
  
  if ((param_1 != 0) && (param_3 != 0)) goto LAB_0c03d5e0;
  uVar4 = 100;
  while( true ) {
    FUN_0c064b8a(0x2c5d910a,uVar4,0);
LAB_0c03d5e0:
    iVar2 = iRam200b11d0;
    if (iRam200afb14 == 0) break;
    uVar4 = 0x65;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar5 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = FUN_0c03c16c();
  if (iVar3 != 0) {
    if (*(uint *)(param_3 + 8) < 1000000000) {
      iVar3 = FUN_0c03b150(param_2,param_3,&iStack_28);
      if (iVar3 == 0) {
        if (iStack_24 < (int)(uint)(iStack_28 == 0)) {
          iVar3 = -0x6e;
        }
        else {
          FUN_0c03acec();
          FUN_0c03d3ec(iVar2 + 0x28);
          iVar3 = FUN_0c03c074(param_1);
          FUN_0c03c938(iVar2 + 0x28);
        }
      }
      else {
        iVar3 = -iVar3;
      }
    }
    else {
      iVar3 = -0x16;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return iVar3;
}


