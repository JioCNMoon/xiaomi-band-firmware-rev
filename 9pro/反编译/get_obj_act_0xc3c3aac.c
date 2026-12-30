// get_obj_act @ 0xc3c3aac  (thumb)

void get_obj_act(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x3c;
  FUN_0c1d9de0(iVar3);
  FUN_0c1d9dee(iVar3,param_3);
  iVar1 = FUN_0c1ba64c(param_1,0);
  iVar2 = FUN_0c1ba65a(param_1,0);
  FUN_0c1d9dd0(iVar3,0x6a,(iVar1 - param_2) / 2);
  FUN_0c1d9dd0(iVar3,0x6b,(iVar2 - param_3) / 2);
  return;
}


