// app_hidd_send_report @ 0xc05670e  (thumb)

void app_hidd_send_report(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x138) + 0xc);
  pcVar3 = *(code **)*puVar1;
  (*pcVar3)(puVar1,1,param_3,pcVar3,param_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 4));
  piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(piVar2,3);
  }
  return;
}


