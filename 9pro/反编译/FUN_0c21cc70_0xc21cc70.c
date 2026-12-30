// FUN_0c21cc70 @ 0xc21cc70  (thumb)

void FUN_0c21cc70(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0x100001)) {
    iVar1 = FUN_0c3c8910();
    if (iVar1 == 1) {
      FUN_0c06b0e8(6,0x2c69b04f,0x2c6ea7f5,0x2c69bc48);
      uRam200cad48 = 1;
    }
    else {
      uRam200cad48 = 0;
      FUN_0c21cc20();
      FUN_0c219c4c();
    }
  }
  return;
}


