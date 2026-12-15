// FUN_0cb47634 @ 0xcb47634  (thumb)

int FUN_0cb47634(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0ca9d96c();
  uVar5 = FUN_0ca9d338();
  uVar3 = 0x2fb4db0b;
  iVar4 = 0;
LAB_0cb47660:
  do {
    while (uVar3 == 0x2fb4db0b) {
      iVar2 = FUN_0ca9d8dc(param_1,param_2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      if (iVar2 == 0) {
        uVar3 = 0x41d99433;
      }
      else {
        uVar3 = 0x1266c83d;
      }
    }
    if (0x2fb4db0b < uVar3) goto LAB_0cb47674;
    if (uVar3 == 0x76b4d6a) {
      return iVar4;
    }
    iVar2 = iVar1;
  } while (uVar3 != 0x1266c83d);
  goto LAB_0cb47670;
LAB_0cb47674:
  iVar2 = iVar1 + 1;
  if (uVar3 == 0x41d99433) {
LAB_0cb47670:
    uVar3 = 0x76b4d6a;
    iVar4 = iVar2;
  }
  goto LAB_0cb47660;
}


