// FUN_0c6b455c @ 0xc6b455c  (thumb)

void FUN_0c6b455c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 < 900) {
    puVar1 = (undefined4 *)(param_3 * -4 + 0x2012b75c);
    for (; 0 < param_3; param_3 = param_3 + -1) {
      *puVar1 = puVar1[1];
      puVar1 = puVar1 + 1;
    }
  }
  else {
    iVar2 = 899;
    puVar1 = (undefined4 *)0x2012a950;
    do {
      iVar2 = iVar2 + -1;
      *puVar1 = puVar1[1];
      puVar1 = puVar1 + 1;
    } while (iVar2 != 0);
  }
  uRam2012b75c = param_2;
  return;
}


