// indicatorSize @ 0xc9d2590  (FUN_0c3a2658)

undefined4 * indicatorSize(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe7a0,param_4);
LAB_0c9d25e6:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = func_0x0c9d09c4();
    puVar2 = (undefined4 *)func_0x0c4061f4(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c130d20(3,0x2ccb3d4c,0x2cb8991c,0x2cdbe7a0,param_4);
      if (iVar1 == 0) goto LAB_0c9d25e6;
    }
    else {
      *puVar2 = param_3;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[1] = 0;
      puVar2[4] = 0;
      *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(iVar1 + 1);
      *(byte *)((int)puVar2 + 10) =
           *(byte *)((int)puVar2 + 10) & 0xfe | (byte)*(undefined2 *)(iVar1 + 2) & 1;
      *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(iVar1 + 4);
      *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)(iVar1 + 6);
    }
    func_0x0c138ff8(iVar1);
  }
  return puVar2;
}


