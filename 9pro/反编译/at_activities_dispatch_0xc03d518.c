// at_activities_dispatch @ 0xc03d518  (thumb)

int at_activities_dispatch(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int unaff_r10;
  undefined8 uVar6;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    unaff_r10 = iRam200afb14;
    if (iRam200afb14 == 0) goto LAB_0c03d53c;
  }
  func_0x0c064b8a(0x2c5d90f1,0x49,0);
LAB_0c03d53c:
  iVar2 = iRam200b11d0;
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = FUN_0c03c16c();
  if ((iVar3 != 0) && (param_2 != 0)) {
    uVar6 = FUN_0c03acec();
    FUN_0c03d3ec(iVar2 + 0x28,(int)((ulonglong)uVar6 >> 0x20),param_2,unaff_r10,&UNK_0c0bc245,
                 (int)uVar6);
    iVar3 = FUN_0c03c074(param_1);
    FUN_0c03c938(iVar2 + 0x28);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return iVar3;
}


