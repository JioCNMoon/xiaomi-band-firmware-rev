// des_list @ 0xc33bd6c  (FUN_0c3a2658)

void des_list(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  
  auStack_14[0] = 1;
  if (cRam200f6b08 == '\x01') {
    iVar1 = func_0x0c107084(0x2cb66f18,3,0);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb66f28,0x2cd06490,0x37,iVar1);
    }
    else {
      iVar2 = func_0x0c144230(iVar1,auStack_14,1,0x19);
      if (iVar2 < 0) {
        func_0x0c130d20(4,0x2cb66f58,0x2cd06490,0x3d,iVar2);
      }
      func_0x0c10710c(iVar1);
    }
  }
  else if (cRam200f6b08 == '\x02') {
    iVar1 = func_0x0c107084(0x2cb66f18,3,0);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb66f28,0x2cd06490,0x37,iVar1);
    }
    else {
      iVar2 = func_0x0c144230(iVar1,auStack_14,1,0x19);
      if (iVar2 < 0) {
        func_0x0c130d20(4,0x2cb66f58,0x2cd06490,0x3d,iVar2);
      }
      func_0x0c10710c(iVar1);
    }
  }
  func_0x0c14a59c(1,0x20107008,&UNK_0c3fbd6d,0,40000,0);
  return;
}


