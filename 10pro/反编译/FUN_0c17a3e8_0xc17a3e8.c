// FUN_0c17a3e8 @ 0xc17a3e8  (thumb)

int FUN_0c17a3e8(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  
  if (param_2 == 4) {
    pcVar2 = (char *)param_3[1];
    if (((*pcVar2 != '-') || (pcVar2[1] != 's')) || (pcVar2[2] != '\0')) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
      return -1;
    }
    iVar4 = 0xc;
    iVar3 = 8;
    iVar6 = 2;
  }
  else {
    iVar4 = 8;
    iVar3 = 4;
    iVar6 = 1;
  }
  iVar3 = loca_id(param_1,*(undefined4 *)((int)param_3 + iVar3));
  if (iVar3 != 0) {
    iVar4 = loca_id(param_1,*(undefined4 *)((int)param_3 + iVar4));
    if (iVar4 != 0) {
      if (iVar6 == 1) {
        iVar6 = FUN_0c11354c(iVar3,iVar4);
      }
      else {
        iVar6 = FUN_0c113558();
      }
      if (iVar6 < 0) {
        pcVar7 = *(code **)(param_1 + 0x18);
        uVar5 = *param_3;
        puVar1 = (undefined4 *)FUN_0c1245bc();
        (*pcVar7)(param_1,0x2ccdb138,uVar5,0x2cc385c0,*puVar1);
        iVar6 = -1;
      }
      FUN_0c17cf4c(iVar4);
      FUN_0c17cf4c(iVar3);
      return iVar6;
    }
    FUN_0c17cf4c(iVar3);
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
  return -1;
}


