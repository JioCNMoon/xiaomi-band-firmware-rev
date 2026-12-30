// FUN_0c129a34 @ 0xc129a34  (thumb)

undefined4 FUN_0c129a34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_0c129f28(1,0);
  FUN_0c135444();
  FUN_0c13563c();
  FUN_0c13557c();
  uVar3 = 0xc129a55;
  uVar4 = FUN_0c144be4(param_1);
  iVar1 = FUN_0c149408(3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_4,&stack0xfffffff8,uVar3);
  if (-1 < iVar1) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  return *puVar2;
}


