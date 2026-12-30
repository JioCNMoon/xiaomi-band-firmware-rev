// json_ @ 0xc373960  (thumb)

undefined4 json_(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int extraout_r1;
  
  FUN_0c110524(*(undefined4 *)(param_1 + 4),2,0,0,2);
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb725c8,0x2cb725ac,param_1 + 8,*puVar2);
  }
  else {
    uVar1 = FUN_0c112640(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 100),
               *(undefined2 *)(param_1 + 0x68));
    if (uVar1 == *(ushort *)(param_1 + 0x68)) {
      *(undefined2 *)(param_1 + 0x68) = 0;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb725dc,0x2cb725ac,param_1 + 8,*puVar2);
  }
  return 0xffffffff;
}


