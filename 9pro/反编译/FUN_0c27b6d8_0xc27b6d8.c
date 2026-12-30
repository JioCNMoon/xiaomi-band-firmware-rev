// FUN_0c27b6d8 @ 0xc27b6d8  (thumb)

undefined4 FUN_0c27b6d8(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_0c2d5f5c();
  if (((pcVar1 != (char *)0x0) && (iVar2 = FUN_0c27b678(param_1), iVar2 != 0)) &&
     (*pcVar1 == '\x02')) {
    param_2 = 3;
  }
  return param_2;
}


