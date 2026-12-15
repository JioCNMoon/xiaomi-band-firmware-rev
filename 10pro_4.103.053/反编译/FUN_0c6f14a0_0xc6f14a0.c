// FUN_0c6f14a0 @ 0xc6f14a0  (thumb)

undefined4 * FUN_0c6f14a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  
  if (puRam20109ac8 != (undefined4 *)0x0) {
    FUN_0c6ef1b4(*puRam20109ac8);
    iVar4 = puRam20109ac8[3];
    puVar2 = puRam20109ac8;
    if (iVar4 != 0) {
      if (*(code **)(iVar4 + 0x54) != (code *)0x0) {
        (**(code **)(iVar4 + 0x54))(iVar4,0,*(undefined4 *)(iVar4 + 0x68));
      }
      FUN_0c8a2068(iVar4);
      if (puRam20109ac8[3] != 0) {
        func_0x0c596b38();
      }
      puVar2 = puRam20109ac8;
      puRam20109ac8[3] = 0;
    }
    func_0x0c596b38(puVar2);
    puRam20109ac8 = (undefined4 *)0x0;
    FUN_0ca4ef40(6,0,0x2cc7694c,0x2cc0608c,0x2cdd4930);
    pcVar3 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar1 = &UNK_0c6f1955;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
    }
    return puVar2;
  }
  return param_1;
}


