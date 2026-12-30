// FUN_0c46fc84 @ 0xc46fc84  (thumb)

void FUN_0c46fc84(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_0c46fc98;
  uVar2 = 0xfa;
  while( true ) {
    uVar3 = FUN_0c064b8a(0x2c759c15,uVar2);
LAB_0c46fc98:
    iStack_2c = (int)((ulonglong)uVar3 >> 0x20);
    puVar1 = (undefined4 *)uVar3;
    if (iStack_2c != 0) break;
    uVar2 = 0xfb;
  }
  auStack_30[0] = 0;
  uStack_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  uStack_1c = puVar1[3];
  uStack_18 = puVar1[4];
  uStack_14 = puVar1[5];
  tv_fdaily_create_view(auStack_30);
  return;
}


