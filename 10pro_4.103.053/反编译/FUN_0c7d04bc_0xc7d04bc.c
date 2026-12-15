// FUN_0c7d04bc @ 0xc7d04bc  (thumb)

void FUN_0c7d04bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((iRam201120f8 != 0) &&
     (puVar2 = (undefined4 *)func_0x0c595db0(param_2), iVar1 = iRam201120f8,
     puVar2 != (undefined4 *)0x0)) {
    uVar3 = puVar2[1];
    *(undefined4 *)(iRam201120f8 + 0x30) = *puVar2;
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  return;
}


