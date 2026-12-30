// FUN_0c17a8d0 @ 0xc17a8d0  (thumb)

int FUN_0c17a8d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  iVar1 = loca_id(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
    iVar3 = -1;
  }
  else {
    iVar2 = loca_id(param_1,param_3[2]);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
      iVar3 = -1;
    }
    else {
      iVar3 = FUN_0c1112e8(iVar1,iVar2);
      if (iVar3 < 0) {
        uVar5 = *param_3;
        pcVar6 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0c1245bc();
        (*pcVar6)(param_1,0x2ccdb138,uVar5,0x2cb2dee4,*puVar4);
      }
      FUN_0c17cf4c(iVar2);
    }
    FUN_0c17cf4c(iVar1);
  }
  return iVar3;
}


