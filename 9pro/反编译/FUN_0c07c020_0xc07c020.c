// FUN_0c07c020 @ 0xc07c020  (thumb)

undefined4 FUN_0c07c020(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 0x18);
  uVar1 = FUN_0c07c004();
  (*pcVar2)(param_1,0x2c706304,uVar1);
  return 0;
}


