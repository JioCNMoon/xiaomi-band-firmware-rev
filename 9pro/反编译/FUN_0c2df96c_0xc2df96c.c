//  @ 0xc2df96c  (thumb)

void FUN_0c2df96c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c2606c8();
  if (cRam200d0d38 == '\0') {
    if (iVar1 == 0) goto LAB_0c2df9c6;
    FUN_0c2dd698(2);
    FUN_0c2dd698(3);
    FUN_0c2dd698(4);
    func_0x0c3e39a8(0x430006);
    iVar2 = func_0x0c2de660(1);
    if (((iVar2 == 0) || (iVar3 = FUN_0c2d5efc(), iVar3 == 0)) ||
       (iVar2 = FUN_0c2d5234(iVar2,0), iVar2 != 0)) {
      func_0x0c06b0e8(6,0x2c6e5b02,0x2c68b4ac,0x2c6e8925);
      goto LAB_0c2df9c6;
    }
    func_0x0c06b0e8(6,0x2c6e5b2a,0x2c68b4ac,0x2c6e8925);
    uVar4 = 0xf0011;
  }
  else {
    if (iVar1 != 0) goto LAB_0c2df9c6;
    uVar4 = 0xf0015;
  }
  func_0x0c3b466c(uVar4,0,0);
LAB_0c2df9c6:
  cRam200d0d38 = (char)iVar1;
  return;
}


