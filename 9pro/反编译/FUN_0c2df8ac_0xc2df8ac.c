//  @ 0xc2df8ac  (thumb)

void FUN_0c2df8ac(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = uVar2;
  func_0x0c06b0e8(6,0x2c6e5aa3,0x2c68b4ac,0x2c6e8909,uVar2);
  if (uVar2 == 0) {
    if (-1 < iRam200c8fc4 << 0x1d) {
      func_0x0c06b0e8(6,0x2c6e5ad5,0x2c68b4ac,0x2c6e8909,uVar3);
      func_0x0c099a74(0x200c8f98,&UNK_0c357e91,600000,0,600000,0);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6e5abf,0x2c68b4ac,0x2c6e8909,uVar3);
    func_0x0c09996e(0x200c8f98);
  }
  iVar1 = func_0x0c2de660(1);
  FUN_0c2df84c(iVar1,(uVar2 << 0x1e) >> 0x1f);
  if ((iVar1 == 0) && ((uVar2 & 2) == 0)) {
    FUN_0c2d5f84(&UNK_0c35f885,0);
  }
  iVar1 = func_0x0c2de660(2);
  FUN_0c2df84c(iVar1,(uVar2 << 0x1d) >> 0x1f);
  if ((iVar1 == 0) && ((uVar2 & 4) == 0)) {
    FUN_0c2d5f84(&UNK_0c35f899,0);
  }
  return;
}


