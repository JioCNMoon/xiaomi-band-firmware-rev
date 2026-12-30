// on_pause @ 0xc19f404  (thumb)

int on_pause(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = func_0x0c181344();
  uVar2 = func_0x0c18135c(uVar1,8);
  iVar3 = func_0x0c06b470(0);
  iVar4 = func_0x0c1878a8();
  if (uVar2 < (uint)(iVar3 - iVar4)) {
    iVar3 = 0;
  }
  else {
    uVar1 = func_0x0c181344();
    iVar3 = func_0x0c18135c(uVar1,9);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


