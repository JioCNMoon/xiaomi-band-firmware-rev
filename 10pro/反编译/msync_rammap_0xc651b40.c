// msync_rammap @ 0xc651b40  (FUN_0c3a2658)

int msync_rammap(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  func_0x0c130d20(6,0x2cc16410,0x2cb9da58,0x2cd4b7c0);
  uRam200dfb6c = param_1;
  iVar1 = func_0x0c603830();
  uVar2 = *(uint *)(iVar1 + 0x84);
  if (uVar2 == param_2) {
    auStack_19[0] = (undefined1)param_1;
    iVar1 = func_0x0c603830();
    iVar1 = func_0x0c72739c(*(undefined1 *)(iVar1 + 0x80),uVar2 & 0xffff,auStack_19,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cc16448,0x2cb9da58,0x2cd4b7c0,iVar1);
      return iVar1;
    }
  }
  else {
    func_0x0c130d20(3,0x2cc1646c,0x2cb9da58,0x2cd4b7c0,param_2);
    iVar1 = -1;
  }
  return iVar1;
}


