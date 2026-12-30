// FUN_0c72bd94 @ 0xc72bd94  (thumb)

void FUN_0c72bd94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c72a26c(0,0x2cd9f2e4,param_3,param_4,param_4);
  FUN_0c780c98(uRam2013bd9c);
  uVar1 = uRam2013bd9c;
  while (uRam2013bd9c = uVar1, puRam2013bda0 != (undefined4 *)0x0) {
    if (*(char *)((int)puRam2013bda0 + 0xf) < '\x01') {
      *(undefined1 *)((int)puRam2013bda0 + 0xf) = 0xff;
    }
    else {
      FUN_0c780d80(*puRam2013bda0);
      uVar1 = uRam2013bd9c;
    }
    FUN_0c780ca8(uVar1);
    FUN_0c780c98(uRam2013bd9c);
    uVar1 = uRam2013bd9c;
  }
  FUN_0c780ca8(uVar1);
  FUN_0c780cb8(uRam2013bd9c);
  uRam2013bd9c = 0;
  FUN_0c72a308(0,0x2cd9f2e4);
  return;
}


