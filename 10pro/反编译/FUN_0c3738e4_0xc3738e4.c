// FUN_0c3738e4 @ 0xc3738e4  (thumb)

undefined4 FUN_0c3738e4(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int extraout_r1;
  
  FUN_0c110524(*(undefined4 *)(param_1 + 4),param_2,0,0,0);
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb725c8,0x2cb725ac,param_1 + 8,*puVar2);
  }
  else {
    uVar1 = FUN_0c112640(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x54),
               *(undefined2 *)(param_1 + 0x58));
    if (uVar1 == *(ushort *)(param_1 + 0x58)) {
      *(undefined1 *)(param_1 + 0x5d) = 0;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb725dc,0x2cb725ac,param_1 + 8,*puVar2);
  }
  return 0xffffffff;
}


