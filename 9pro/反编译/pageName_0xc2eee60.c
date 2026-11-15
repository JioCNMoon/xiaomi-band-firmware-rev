// pageName @ 0xc2eee60  (thumb)

void pageName(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = puRam200acdcc;
  if (*param_1 < 7) {
    for (puVar2 = puRam200acdc8; puVar2 != (uint *)0x0;
        puVar2 = *(uint **)((int)puVar2 + iRam200acdc4 + 4)) {
      puVar1 = param_1;
      if (*param_1 < *puVar2) goto LAB_0c2eeea0;
    }
  }
  else if (puRam200acdcc != (uint *)0x0) {
    func_0x0c1d7f98(0x200acdc4,param_1,puRam200acdcc);
    puVar2 = param_1;
LAB_0c2eeea0:
    func_0x0c1d7f98(0x200acdc4,puVar1,puVar2);
  }
  return;
}


