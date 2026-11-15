// xfer_id @ 0xc160b20  (FUN_0c3a2658)

int xfer_id(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c160964();
  func_0x0c130d20(1,0x2cccbbc4,0x2ccd3cc7,0x9e,uVar1,param_2,param_3);
  func_0x0c165f68(1,0);
  iVar2 = func_0x0c174924();
  if (iVar2 != 0) {
    func_0x0c130d20(1,0x2cccbbcf,0x2ccd3cc7,0xa7,uVar1,param_2,param_3);
  }
  if (param_1 == 0) {
LAB_0c160b7a:
    iVar2 = 1;
  }
  else {
    if (param_1 != 1) {
      func_0x0c130d20(1,0x2cccbb75,0x2ccd3cc7,0xb6,param_1);
      goto LAB_0c160b7a;
    }
    iVar2 = func_0x0c160ea8();
    if (iVar2 == 0) {
      func_0x0c130d20(1,0x2cccbbb8,0x2ccd3cc7,0xbc);
      goto LAB_0c160b8a;
    }
  }
  func_0x0c130d20(1,0x2cccbba7,0x2ccd3cc7,0xba,iVar2);
LAB_0c160b8a:
  func_0x0c607f50();
  uRam200f7600 = 0;
  return iVar2;
}


