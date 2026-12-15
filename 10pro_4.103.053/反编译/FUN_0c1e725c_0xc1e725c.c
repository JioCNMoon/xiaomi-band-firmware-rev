// FUN_0c1e725c @ 0xc1e725c  (thumb)

undefined4 FUN_0c1e725c(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined2 uStack_2e;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_2e = (undefined2)(param_2 >> 0x10);
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c1dd274(param_1,&uStack_28);
  uVar1 = FUN_0c347c5c(&uStack_28);
  uVar5 = FUN_0ca9d338(uStack_2e);
  FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff40000);
  uVar2 = FUN_0ca9d96c();
  uVar5 = FUN_0ca9d338(param_2 & 0xffff);
  FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff40000);
  uVar3 = FUN_0ca9d96c();
  FUN_0ca4ef40(6,0,0x2cbcfe6c,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a3cc,uVar1,uVar3,uVar2);
  iVar4 = FUN_0c1ea80c(&uStack_28,param_2 & 0xffff,uStack_2e,param_3 & 0xffff,param_3 >> 0x10,0,0);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cbcfe94,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a3cc,iVar4,uVar3);
  return 0x12;
}


