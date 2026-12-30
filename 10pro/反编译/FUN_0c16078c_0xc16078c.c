// FUN_0c16078c @ 0xc16078c  (thumb)

bool FUN_0c16078c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = puRam200f75fc;
  if (puRam200f75fc != (undefined2 *)0x0) {
    iVar2 = FUN_0c163ca0(*(undefined1 *)puRam200f75fc,*(undefined1 *)(puRam200f75fc + 1),param_3,
                         0x200f75fc,puRam200f75fc,param_2,param_3);
    if (iVar2 == 0) {
      FUN_0c130d20(1,0x2cccb897,0x2ccd3bfc,0xff,*puVar1,puVar1[1]);
    }
    else {
      FUN_0c130d20(1,0x2cccb92c,0x2ccd3bfc,0xfc);
    }
    return iVar2 != 0;
  }
  return true;
}


