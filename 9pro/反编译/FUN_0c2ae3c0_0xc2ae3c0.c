// FUN_0c2ae3c0 @ 0xc2ae3c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ae3c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r7;
  
  cVar1 = *(char *)(param_4 + 1);
  if (param_3 == 1) {
    *(undefined1 *)(unaff_r7 + 0x10) = 1;
  }
  if (cVar1 == '\x01') {
    *(undefined1 *)(unaff_r7 + 0x12) = 1;
  }
  iVar2 = FUN_0c44f53e();
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c6d32b0,0x2c68b163,_FUN_0c2ae3f4);
  }
  return;
}


