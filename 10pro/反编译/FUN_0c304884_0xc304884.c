// FUN_0c304884 @ 0xc304884  (thumb)

undefined4 FUN_0c304884(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c135bfc();
  *puVar1 = 0;
  while( true ) {
    iVar2 = devices_view_sport_idle(param_2,param_3,0x2cb57f24,0x200ca0c0,0);
    if (iVar2 == -1) {
      return 0xfffffffc;
    }
    if (iVar2 == 0x68) break;
    if (iVar2 == 0x69) {
      puVar1 = (undefined4 *)q0F();
      uVar3 = FUN_0c12bcd8(*puVar1);
      if ((int)uVar3 < 0) {
        FUN_0c12a810(0x2cb57ea8,uVar3);
LAB_0c304918:
        uVar4 = 0xffffffff;
      }
      else {
        FUN_0c12a810(0x2cb57ec0,uVar3);
        FUN_0c2f1284(param_1,uVar3 & 0xff);
code_r0x0c3048e0:
        uVar4 = 0;
      }
      return uVar4;
    }
  }
  puVar1 = (undefined4 *)q0F();
  iVar2 = FUN_0c12c2f0(*puVar1,0,0x10);
  if (iVar2 == 0) {
    FUN_0c12a810(0x2cb57edc,0);
    goto LAB_0c304918;
  }
  FUN_0c12a810(0x2cb57f00,iVar2);
  FUN_0c2f125c(param_1,iVar2);
  goto code_r0x0c3048e0;
}


