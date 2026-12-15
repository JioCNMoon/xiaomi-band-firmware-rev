// FUN_0cb40808 @ 0xcb40808  (thumb)

undefined4
FUN_0cb40808(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_1;
  iVar1 = FUN_0cb45424();
  uVar3 = 0xdad083d2;
  uVar4 = 0;
  while( true ) {
    while( true ) {
      while (uVar3 == 0xdad083d2) {
        if (iVar1 == 0) {
          uVar3 = 0xb5d1ce9f;
        }
        else {
          uVar3 = 0xf5329afd;
        }
      }
      if (uVar3 < 0xdad083d3) break;
      if (uVar3 == 0xf5329afd) {
        uVar2 = FUN_0cb4379c();
        FUN_0cb43bc0(uVar2,param_1);
        uVar4 = FUN_0cb40668(param_1,uVar2,param_4,param_5,uVar5);
        FUN_0cb431d0(uVar2);
        uVar3 = 0x2bc8aa22;
      }
    }
    if (uVar3 == 0x2bc8aa22) break;
    if (uVar3 == 0xb5d1ce9f) {
      uVar4 = 0;
      uVar3 = 0x2bc8aa22;
    }
  }
  return uVar4;
}


