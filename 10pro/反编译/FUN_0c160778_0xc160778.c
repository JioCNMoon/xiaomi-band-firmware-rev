// FUN_0c160778 @ 0xc160778  (thumb)

bool FUN_0c160778(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = puRam200f75fc;
  if (puRam200f75fc != (undefined2 *)0x0) {
    iVar2 = FUN_0c163b00(*(undefined1 *)puRam200f75fc,*(undefined1 *)(puRam200f75fc + 1),param_3,
                         0x200f75fc,puRam200f75fc,param_2,param_3);
    if (iVar2 == 0) {
      FUN_0c130d20(1,0x2cccb897,0x2ccd38f4,0xf5,*puVar1,puVar1[1]);
    }
    else {
      FUN_0c130d20(1,0x2cccb93b,0x2ccd38f4,0xf2);
    }
    return iVar2 != 0;
  }
  return true;
}


