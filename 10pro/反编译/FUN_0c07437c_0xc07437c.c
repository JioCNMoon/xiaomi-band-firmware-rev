// FUN_0c07437c @ 0xc07437c  (thumb)

void FUN_0c07437c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (sRam200f7714 == 0) {
    func_0x0c0c7da8(0,0x2c0cb9,param_3,param_4,param_4);
    func_0x0c0c8010(0x42,0x2cccc25f,0x2ccd426d,0x22b);
    func_0x0c0c78e0(0xe,7);
    func_0x0c0c7d80(10,0x2ccd428c);
    while (iVar1 = func_0x0c0c79b8(), iVar1 == 0) {
      func_0x0c0c7b78(100);
    }
    func_0x0c0c7af8(0);
  }
  iVar1 = param_4 * (param_3 / 1000) * 2;
  if (param_1 == 1) {
    iVar2 = FUN_0c0746c8();
    if (iVar2 != 0) {
      func_0x0c0c8010(0x42,0x2cccc286,0x2ccd426d,0x238);
    }
    func_0x0c0c8010(0x42,0x2cccc2bf,0x2ccd426d,0x23a);
    sRam200f7714 = CONCAT11(sRam200f7714._1_1_,1);
    uRam200f7716 = (short)iVar1;
    uRam200f771c = param_2;
    uRam200f7710 = func_0x0c0c76e0(iVar1);
    uVar3 = func_0x0c0c76e0(iVar1);
    puVar4 = (undefined4 *)0x200f7704;
  }
  else {
    iVar2 = motion_handle_game(param_3,param_4);
    if (iVar2 != 0) {
      func_0x0c0c8010(0x42,0x2cccc2f0,0x2ccd426d,0x241);
    }
    func_0x0c0c8010(0x42,0x2cccc32a,0x2ccd426d,0x243);
    sRam200f7714 = CONCAT11(1,(undefined1)sRam200f7714);
    uRam200f7718 = (short)iVar1;
    uRam200f7720 = param_2;
    uRam200f770c = func_0x0c0c76e0(iVar1);
    uVar3 = func_0x0c0c76e0(iVar1);
    puVar4 = (undefined4 *)0x200f7708;
  }
  *puVar4 = uVar3;
  return;
}


