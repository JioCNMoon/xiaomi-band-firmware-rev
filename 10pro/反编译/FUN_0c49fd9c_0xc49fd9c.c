// FUN_0c49fd9c @ 0xc49fd9c  (thumb)

void FUN_0c49fd9c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3a;
  undefined4 uStack_34;
  
  func_0x0c4c8980(&uStack_44,0,0x2c);
  uStack_40 = 0x2cbc8160;
  uStack_3a = CONCAT22(0x28,(undefined2)uStack_3a);
  uStack_34 = 0xffffffff;
  if (param_2 == 2) {
    uStack_3a = 0x28002c;
    uStack_44 = 0x2cbabff0;
  }
  else if (param_2 == 3) {
    uStack_3a = 0x280028;
    uStack_44 = 0x2cbac018;
  }
  else if (param_2 == 4) {
    uStack_44 = 0x2cbac040;
    uStack_3a = 0x2a0009;
    uRam20112c04 = FUN_0c9904d4(param_1);
    FUN_0c99050c(uRam20112c04,&uStack_44,1);
    uVar1 = 0x18;
    goto LAB_0c49fde2;
  }
  uRam20112c04 = FUN_0c9904d4(param_1);
  FUN_0c99050c(uRam20112c04,&uStack_44,1);
  uVar1 = 0;
LAB_0c49fde2:
  func_0x0c4c8ef0(uRam20112c04,uRam20112c00,0xe,uVar1,0x14);
  func_0x0c4c8628(uRam20112c04,0x200007d1);
  FUN_0c99078c(uRam20112c04,&UNK_0c55fe61,0);
  FUN_0c9907e4(uRam20112c04);
  return;
}


