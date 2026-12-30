// FUN_0c17a74c @ 0xc17a74c  (thumb)

int FUN_0c17a74c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  iVar1 = loca_id(param_1,param_3[1]);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0c126d6c(iVar1,0x1ff);
    if (iVar2 < 0) {
      uVar4 = *param_3;
      pcVar5 = *(code **)(param_1 + 0x18);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      (*pcVar5)(param_1,0x2ccdb138,uVar4,0x2cb2daa8,*puVar3);
    }
    FUN_0c17cf4c(iVar1);
  }
  return iVar2;
}


