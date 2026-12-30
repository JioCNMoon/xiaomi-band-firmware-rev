// FUN_0c129a36 @ 0xc129a36  (thumb)

undefined4 FUN_0c129a36(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_0c129f28(1,0);
  FUN_0c135444();
  FUN_0c13563c();
  FUN_0c13557c();
  uVar3 = 0xc129a55;
  uVar4 = FUN_0c144be4();
  iVar1 = FUN_0c149408(3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,in_r3,&stack0xfffffff8,uVar3);
  if (-1 < iVar1) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  return *puVar2;
}


