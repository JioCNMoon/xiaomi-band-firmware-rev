// FUN_0c31013c @ 0xc31013c  (thumb)

undefined4 * FUN_0c31013c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (param_3 == 1) {
    uVar3 = 0;
  }
  else {
    if (1 < (param_3 + 0x3eU & 0xff)) {
      return (undefined4 *)0x0;
    }
    uVar3 = 0x20;
  }
  iVar2 = *piRam200d4e84;
  puVar1 = (undefined4 *)FUN_0c30e73e(0x34);
  FUN_0c30e82e(iVar2 + 0x10,puVar1);
  puVar1[2] = 0xffffffff;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(char *)(puVar1 + 3) = (char)param_3;
  *(undefined1 *)((int)puVar1 + 0x2a) = uVar3;
  *(undefined1 *)((int)puVar1 + 0x2d) = 2;
  FUN_0c310096(puVar1,0);
  return puVar1;
}


