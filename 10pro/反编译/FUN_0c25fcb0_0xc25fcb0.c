// FUN_0c25fcb0 @ 0xc25fcb0  (thumb)

undefined4 FUN_0c25fcb0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    if (((1 << (param_2 & 0xff) & *(uint *)(iVar1 + 4)) != 0) &&
       (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
      (**(code **)(iVar1 + 0xc))();
    }
    return 0;
  }
  return 3;
}


