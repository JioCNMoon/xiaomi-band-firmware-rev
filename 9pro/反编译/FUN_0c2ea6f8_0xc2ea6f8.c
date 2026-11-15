//  @ 0xc2ea6f8  (thumb)

void FUN_0c2ea6f8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [256];
  
  iVar1 = func_0x0c41d7c0(0x2c648d90,auStack_110,0x2c67cc73);
  if (0 < iVar1) {
    func_0x0c06b0e8(6,0x2c6ea58c,0x2c6e92a0,0x2c6eb9f4,auStack_110);
    func_0x0c45f08c(0x2c5e5d58,auStack_110);
    func_0x0c071208();
  }
  func_0x0c4349c0(0x200ca670,0,0xe8);
  iVar1 = func_0x0c41d7c0(0x2c639d87,auStack_110,0x2c7a3c85);
  if (iVar1 < 0) {
    uVar2 = 3;
    uVar3 = 0x2c6ea5aa;
LAB_0c2ea74c:
    func_0x0c06b0e8(uVar2,uVar3,0x2c6e92a0,0x2c6ebae4,0x2c639d87);
  }
  else {
    func_0x0c0669c8(0x200ca670,auStack_110,0x20);
    iVar1 = func_0x0c434888(0x200ca670);
    if (iVar1 == 0) {
      uVar2 = 4;
      uVar3 = 0x2c6ea5c4;
      goto LAB_0c2ea74c;
    }
  }
  iVar1 = func_0x0c41d7c0(0x2c7af0fc,auStack_110,0x2c6ea5d8);
  if (iVar1 < 0) {
    uVar2 = 3;
    uVar3 = 0x2c6ea5aa;
LAB_0c2ea76a:
    func_0x0c06b0e8(uVar2,uVar3,0x2c6e92a0,0x2c6ebae4,0x2c7af0fc);
  }
  else {
    func_0x0c0669c8(0x200ca690,auStack_110,0x20);
    iVar1 = func_0x0c434888(0x200ca690);
    if (iVar1 == 0) {
      uVar2 = 4;
      uVar3 = 0x2c6ea5c4;
      goto LAB_0c2ea76a;
    }
  }
  iVar1 = func_0x0c41d7c0(0x2c6ea5ea,0x200ca6b0,0);
  if (iVar1 < 0) {
    func_0x0c4349f0(0x200ca6b0);
  }
  iVar1 = func_0x0c41d7c0(0x2c639deb,auStack_110,0x2c654ab0);
  if (iVar1 < 0) {
    uVar2 = 3;
    uVar3 = 0x2c6ea5aa;
  }
  else {
    func_0x0c0669c8(0x200ca6d0,auStack_110,0x20);
    iVar1 = func_0x0c434888(0x200ca6d0);
    if (iVar1 != 0) goto LAB_0c2ea7a4;
    uVar2 = 4;
    uVar3 = 0x2c6ea5c4;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c6e92a0,0x2c6ebae4,0x2c639deb);
LAB_0c2ea7a4:
  func_0x0c068350(0x200ca6f0,0x20,0x2c64bb12,0x2c654ab0);
  func_0x0c068350(0x200ca710,0x20,0x2c64bb12,0x2c6ea602);
  uRam200ca750 = 0x2c642cb4;
  uRam200ca754 = 0x2c6ea611;
  func_0x0c068350(0x200ca730,0x20,0x2c640ee7,0x2c640ecf,uRam200ca69c,uRam200ca69d,uRam200ca69f,
                  uRam200ca6a0);
  return;
}


