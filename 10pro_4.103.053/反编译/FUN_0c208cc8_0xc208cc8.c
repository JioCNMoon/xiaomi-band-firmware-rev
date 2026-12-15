// FUN_0c208cc8 @ 0xc208cc8  (thumb)

int FUN_0c208cc8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  uVar5 = 0;
  while (iVar1 = FUN_0ca543d4(param_2,param_3,0x2cc3c470), iVar1 != -1) {
    uVar5 = 1;
    if (iVar1 != 0x66) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      return -1;
    }
  }
  piVar2 = (int *)FUN_0ca54430();
  if (param_2 <= *piVar2) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
    return -1;
  }
  piVar2 = (int *)FUN_0ca54430();
  iVar1 = FUN_0c206ce8(param_1,param_3[*piVar2]);
  if (iVar1 == 0) {
    return -1;
  }
  iVar3 = FUN_0ca1c868(iVar1,uVar5);
  if (iVar3 < 0) {
    uVar5 = *param_3;
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    (*pcVar6)(param_1,0x2cd8065c,uVar5,0x2cbd953c,*puVar4);
  }
  FUN_0c206d5c(iVar1);
  return iVar3;
}


