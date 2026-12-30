// FUN_0c0c7e1a @ 0xc0c7e1a  (thumb)

undefined4 FUN_0c0c7e1a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0xb4) = 0xffffffeb;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  *(undefined4 *)(iVar1 + 0xbc) = 0;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0x15;
  *(undefined4 *)(iVar1 + 200) = 0;
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x38) + 8);
  (*pcVar2)(*(undefined4 *)(param_1 + 0x34),0,0,pcVar2,param_4);
  return 0;
}


