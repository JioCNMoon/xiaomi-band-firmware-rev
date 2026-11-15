//  @ 0xc259b1c  (thumb)

void FUN_0c259b1c(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0x2c6b0fc1;
  }
  else {
    uRam200cd764 = *param_3;
    func_0x0c06b0e8(6,0x2c6b0fdc,0x2c6b3184,0x2c6b3f8d,uRam200cd764);
    uVar2 = (uint)*(byte *)(param_3 + 2);
    if (9 < uVar2 - 0xb) {
      func_0x0c06b0e8(3,0x2c6b0ffc,0x2c6b3184,0x2c6b3f8d,uVar2);
      uVar2 = 0xb;
    }
    iRam200cd7c4 = func_0x0c071170(0x14);
    if (iRam200cd7c4 != 0) {
      func_0x0c066740(iRam200cd7c4,0x14);
      func_0x0c3be6bc(param_2,1);
      FUN_0c259714(param_2,uVar2);
      *(uint *)(param_1 + 0x38) = uVar2;
      return;
    }
    uVar1 = 0x2c6b101c;
    iRam200cd7c4 = 0;
  }
  func_0x0c06b0e8(3,uVar1,0x2c6b3184,0x2c6b3f8d);
  return;
}


