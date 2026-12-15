// FUN_0c8bd8dc @ 0xc8bd8dc  (thumb)

int FUN_0c8bd8dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c8ee548(param_1,0,param_2,param_3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9404,0x2cc66bd0,0x2cdfceec);
  }
  else {
    iVar2 = ps_record_2(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    FUN_0c8ee588(iVar1);
    FUN_0ca4ef40(3,0,0x2ccc93e0,0x2cc66bd0,0x2cdfceec);
  }
  return 0;
}


