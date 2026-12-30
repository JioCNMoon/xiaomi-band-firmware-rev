// FUN_0c522350 @ 0xc522350  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c522350(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = 0x11;
  switch(uRam20118d23) {
  case 1:
    puVar3 = (undefined4 *)0x20118d5c;
    func_0x0c4c8ef0(uRam20118da0,uRam20118da8,1,0x3e,0x18);
    func_0x0c4c8ef0(uRam20118d5c,uRam20118da8,1,0x3e,0x18);
    do {
      uVar1 = *puVar3;
      puVar2 = puVar3 + 1;
      puVar3 = puVar3 + 1;
      uVar1 = func_0x0c4c8ef0(*puVar2,uVar1,7,0x24,0);
    } while (puVar3 != (undefined4 *)0x20118d70);
    return uVar1;
  case 2:
    puVar2 = (undefined4 *)0x20118da0;
    puVar3 = _FUN_0c522410;
    break;
  case 3:
    puVar3 = (undefined4 *)0x20118d98;
    puVar2 = _FUN_0c522410;
    break;
  case 4:
    puVar3 = (undefined4 *)0x20118d94;
    puVar2 = (undefined4 *)0x20118d98;
    break;
  case 5:
    puVar3 = (undefined4 *)0x20118d90;
    puVar2 = (undefined4 *)0x20118d94;
    break;
  case 6:
    puVar3 = (undefined4 *)0x20118d8c;
    puVar2 = (undefined4 *)0x20118d90;
    break;
  default:
    goto LAB_0c52238a;
  }
  uVar1 = func_0x0c4c8ef0(*puVar3,*puVar2,7,0x24,0);
LAB_0c52238a:
  return uVar1;
}


