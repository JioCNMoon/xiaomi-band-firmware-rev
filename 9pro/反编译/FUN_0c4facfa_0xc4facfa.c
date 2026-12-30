// FUN_0c4facfa @ 0xc4facfa  (thumb)

int FUN_0c4facfa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [256];
  
  uStack_10c = param_2;
  func_0x0c4349c0(auStack_108,param_2,0xff);
  uStack_110 = 0x103;
  iVar1 = FUN_0c4faee8(&uStack_10c,&uStack_110,param_1);
  if (iVar1 == 0) {
    uVar2 = 0x2c7c2b32;
  }
  else {
    iVar1 = FUN_0c1ffccc(&uStack_10c,uStack_110);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = 0x2c7c2b6d;
  }
  FUN_0c201738(uVar2);
  return 0;
}


