// FUN_0c17eba0 @ 0xc17eba0  (thumb)

int FUN_0c17eba0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  uVar5 = 0;
  while (iVar1 = FUN_0c135ba8(param_2,param_3,0x2cb7d044), iVar1 != -1) {
    uVar5 = 1;
    if (iVar1 != 0x66) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
      return -1;
    }
  }
  piVar2 = (int *)FUN_0c135bfc();
  if (param_2 <= *piVar2) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,*param_3);
    return -1;
  }
  piVar2 = (int *)FUN_0c135bfc();
  iVar1 = loca_id(param_1,param_3[*piVar2]);
  if (iVar1 == 0) {
    return -1;
  }
  iVar3 = FUN_0c106640(iVar1,uVar5);
  if (iVar3 < 0) {
    uVar5 = *param_3;
    pcVar6 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar6)(param_1,0x2ccdb138,uVar5,0x2cb2dd70,*puVar4);
  }
  FUN_0c17cf4c(iVar1);
  return iVar3;
}


