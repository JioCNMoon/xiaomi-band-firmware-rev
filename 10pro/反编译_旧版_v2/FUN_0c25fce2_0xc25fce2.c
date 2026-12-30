// FUN_0c25fce2 @ 0xc25fce2  (FUN_0c3a2658)

undefined4 FUN_0c25fce2(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int in_r12;
  
  if (((in_r12 << (param_2 & 0xff) & *(uint *)(param_3 + 4)) != 0) &&
     (pcVar1 = *(code **)(param_3 + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2,*(undefined4 *)(param_3 + 0x14),pcVar1,param_4);
  }
  return 0;
}


