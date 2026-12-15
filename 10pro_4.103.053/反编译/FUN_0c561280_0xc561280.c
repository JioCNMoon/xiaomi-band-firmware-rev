// FUN_0c561280 @ 0xc561280  (thumb)

void FUN_0c561280(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  FUN_0c54f46c(iVar3);
  pcVar1 = *(code **)(iVar3 + 0x68);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(iVar3 + 0x6c),iVar3,param_3,pcVar1,param_4);
  }
  piVar2 = (int *)**(undefined4 **)(iVar3 + 4);
  (**(code **)(*piVar2 + 0x70))(piVar2);
                    /* WARNING: Could not recover jumptable at 0x0c553e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x74))(piVar2);
  return;
}


