// do_spp_write @ 0xc4299c4  (thumb)

void do_spp_write(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar3 = uRam200ce984;
  if (param_1 == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0xd) == 0xff) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  uVar5 = (uint)*(byte *)(param_1 + 0xd);
  if ((((cVar1 == '\x06') || (cVar1 == '\0')) || (cVar1 == '\x03')) || (cVar1 == '\x01')) {
    if (uVar5 < 7) {
      if ((int)((0x4bU >> uVar5) << 0x1f) < 0) {
        return;
      }
      if ((uVar5 < 7) && ((int)((0x4bU >> uVar5) << 0x1f) < 0)) goto LAB_0c429a36;
    }
    uVar2 = func_0x0c1d8286(0x90,0,0x1e0,0x19,0xff);
    uVar4 = 0;
  }
  else {
    if (6 < uVar5) {
      return;
    }
    if ((-0x4c >> uVar5) << 0x1f < 0) {
      return;
    }
LAB_0c429a36:
    uVar2 = func_0x0c1d8286(0x150,0,0x1e0,0x19,0xff);
    uVar4 = 3;
    uVar3 = uRam200ce984;
  }
  func_0x0c1c2faa(uVar3,uVar4,0);
  func_0x0c1c2fca(uRam200cea20,uVar2,0);
  return;
}


