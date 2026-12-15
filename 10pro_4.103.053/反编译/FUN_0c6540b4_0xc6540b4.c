// FUN_0c6540b4 @ 0xc6540b4  (thumb)

undefined4 FUN_0c6540b4(int *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = ps_record_2(1,0x70);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x60) = param_3;
      *(undefined4 *)(iVar1 + 100) = param_2;
      uVar2 = FUN_0c9012d4();
      FUN_0c2809d0(uVar2,iVar1);
      *param_1 = iVar1;
      return 0;
    }
    FUN_0ca3dfe4(0x2cc56188,0x41,0);
  }
  FUN_0ca4ef40(3,0,0x2cc5616c,0x2cc55998,0x2cdcb010);
  return 0xffffffff;
}


