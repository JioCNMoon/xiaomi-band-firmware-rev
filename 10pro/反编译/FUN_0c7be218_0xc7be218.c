// FUN_0c7be218 @ 0xc7be218  (FUN_0c3a2658)

void FUN_0c7be218(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  piVar1 = (int *)app_weather_get_local_weather_des();
  iVar2 = (**(code **)(*piVar1 + 0x78))();
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*piVar1 + 0x40))(piVar1);
    func_0x0c7bdde0(1,0x2cc8eda4,0x2cc8eddc,0x57,0x2cc8eddc,uVar3);
    return;
  }
  pcVar4 = *(code **)(*piVar1 + 0x80);
  if (pcVar4 == (code *)&UNK_0c87ddb5) {
    return;
  }
  (*pcVar4)(piVar1);
  return;
}


