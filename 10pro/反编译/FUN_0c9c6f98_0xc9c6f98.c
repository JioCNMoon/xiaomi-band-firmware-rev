// FUN_0c9c6f98 @ 0xc9c6f98  (FUN_0c3a2658)

void FUN_0c9c6f98(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  iVar3 = func_0x0ca001a0();
  uVar4 = func_0x0ca01068(param_1);
  fVar5 = *(float *)(iVar3 + 0x28);
  cVar1 = *(char *)(iVar3 + 0x2d);
  cVar2 = *(char *)(iVar3 + 0x2f);
  *(float *)(iVar3 + 0x24) = fVar5;
  *(float *)(iVar3 + 0x28) = (float)uVar4;
  *(char *)(iVar3 + 0x2c) = cVar1;
  *(char *)(iVar3 + 0x2e) = cVar2;
  *(undefined1 *)(iVar3 + 0x2d) = 0;
  *(undefined1 *)(iVar3 + 0x20) = 0;
  *(undefined1 *)(iVar3 + 0x2f) = 1;
  if (((float)uVar4 == fVar5) && (cVar1 == '\0')) {
    if (cVar2 == '\0') {
      func_0x0c9c6c90(iVar3);
    }
  }
  else {
    func_0x0c9c6c90(iVar3);
  }
  return;
}


