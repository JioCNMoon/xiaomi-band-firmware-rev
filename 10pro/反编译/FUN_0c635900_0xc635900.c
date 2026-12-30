// FUN_0c635900 @ 0xc635900  (thumb)

undefined4 FUN_0c635900(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_20 = 0x80000000a;
  uStack_18 = 0;
  uStack_28 = param_1;
  uStack_24 = param_2;
  iVar1 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,&uStack_20);
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cc0b450,0x2cd48abc);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c144230(iVar1,&uStack_28,8,1);
    qSFZF(iVar1);
  }
  return uVar2;
}


