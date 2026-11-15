// __health_callback @ 0xc56465e  (FUN_0c3a2658)

void __health_callback(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = uRam2011ce8c;
  uVar1 = func_0x0c125c38(0x2cbd8584);
  func_0x0c40a950(uVar3,uVar1);
  uVar3 = uRam2011cea8;
  if (cRam2011cec0 == '\0') {
    uVar1 = func_0x0c125c38(0x2cbd85ec);
    iVar2 = func_0x0c4c86e0(uVar3,2);
    if (iVar2 != 0) {
      func_0x0c4c9490(iVar2,uVar1);
    }
    uVar3 = uRam2011cea8;
    uVar1 = func_0x0c125c38(0x2cbd860c);
    iVar2 = func_0x0c4c86e0(uVar3,3);
    if (iVar2 != 0) {
      func_0x0c988688(iVar2,uVar1);
    }
    uVar3 = uRam2011cea0;
    uVar1 = func_0x0c125c38(0x2cbd864c);
    iVar2 = func_0x0c4c86e0(uVar3,1);
    if (iVar2 != 0) {
      func_0x0c4c9490(iVar2,uVar1);
    }
    uVar3 = 0x2cbd862c;
  }
  else {
    uVar1 = func_0x0c125c38(0x2cbd85dc);
    iVar2 = func_0x0c4c86e0(uVar3,2);
    if (iVar2 != 0) {
      func_0x0c4c9490(iVar2,uVar1);
    }
    uVar3 = uRam2011cea8;
    uVar1 = func_0x0c125c38(0x2cbd85f8);
    iVar2 = func_0x0c4c86e0(uVar3,3);
    if (iVar2 != 0) {
      func_0x0c988688(iVar2,uVar1);
    }
    uVar3 = uRam2011cea0;
    uVar1 = func_0x0c125c38(0x2cbd863c);
    iVar2 = func_0x0c4c86e0(uVar3,1);
    if (iVar2 != 0) {
      func_0x0c4c9490(iVar2,uVar1);
    }
    uVar3 = 0x2cbd861c;
  }
  uVar1 = uRam2011ce9c;
  uVar3 = func_0x0c125c38(uVar3);
  iVar2 = func_0x0c4c86e0(uVar1,1);
  if (iVar2 != 0) {
    func_0x0c4c9490(iVar2,uVar3);
  }
  return;
}


