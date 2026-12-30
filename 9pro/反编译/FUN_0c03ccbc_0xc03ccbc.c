// FUN_0c03ccbc @ 0xc03ccbc  (thumb)

undefined4 FUN_0c03ccbc(ushort *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  
  if ((param_1 != (ushort *)0x0) && (-1 < param_2)) goto LAB_0c03ccd4;
  uVar3 = 0x3e;
  do {
    FUN_0c064b8a(0x2c5d9091,uVar3,0);
LAB_0c03ccd4:
    FUN_0c03bacc();
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar4 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    while( true ) {
      if ((-1 < (int)((uint)*param_1 << 0x10)) || (param_2 == 0)) {
        if (-1 < (int)((uint)*param_1 << 0x10)) {
          *param_1 = (ushort)param_2;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
        FUN_0c03b900();
        return 0;
      }
      iVar2 = FUN_0c03caf8(param_1);
      if (iVar2 < 0) break;
      param_2 = (int)(short)((ushort)param_2 - 1);
    }
    uVar3 = 0x58;
  } while( true );
}


