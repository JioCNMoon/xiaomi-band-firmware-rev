// FUN_0c1e9340 @ 0xc1e9340  (thumb)

undefined4 FUN_0c1e9340(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(code **)(iVar1 + 100) != (code *)0x0) {
    (**(code **)(iVar1 + 100))();
    iVar1 = *(int *)(param_1 + 0x30);
  }
  FUN_0ca4ef40(6,0,0x2cbd07b8,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a7b8,iVar1 + 0x18);
  return 0;
}


