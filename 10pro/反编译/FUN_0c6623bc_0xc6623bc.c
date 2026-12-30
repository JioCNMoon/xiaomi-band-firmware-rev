// FUN_0c6623bc @ 0xc6623bc  (thumb)

undefined4 FUN_0c6623bc(int param_1,char *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    uVar2 = 0;
    pcVar4 = param_2;
    do {
      while (*pcVar4 == -0x60) {
        iVar3 = iVar3 + 1;
        uVar2 = uVar2 + 1 & 0xff;
        pcVar4 = pcVar4 + 2;
        if (iVar3 == param_1) goto LAB_0c6623e0;
      }
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (param_1 != iVar3);
LAB_0c6623e0:
    uVar2 = uVar2 + param_1 & 0xff;
  }
  puVar1 = (undefined2 *)FUN_0c660614(uVar2 + 0x10);
  if (puVar1 == (undefined2 *)0x0) {
    return 3;
  }
  *puVar1 = 0x103;
  *(char *)(puVar1 + 4) = (char)param_1;
  *(undefined2 **)(puVar1 + 6) = puVar1 + 8;
  func_0x0c4c8db0(puVar1 + 8,param_2,uVar2);
  FUN_0c66b65c(puVar1);
  return 0;
}


