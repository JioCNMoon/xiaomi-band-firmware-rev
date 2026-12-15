// FUN_0c204420 @ 0xc204420  (thumb)

int FUN_0c204420(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  
  if (param_2 == 4) {
    iVar5 = func_0x0c597140(param_3[1],0x2cbbf67c);
    if (iVar5 != 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      return -1;
    }
    iVar1 = FUN_0ca4e878(param_3[2]);
    iVar5 = 2;
    iVar3 = 0xc;
  }
  else {
    iVar1 = FUN_0c206ce8(param_1,param_3[1]);
    iVar5 = 1;
    iVar3 = 8;
  }
  if (iVar1 != 0) {
    iVar3 = FUN_0c206ce8(param_1,*(undefined4 *)((int)param_3 + iVar3));
    if (iVar3 != 0) {
      if (iVar5 == 1) {
        iVar5 = FUN_0ca2b9ec(iVar1,iVar3);
      }
      else {
        iVar5 = FUN_0ca2bb78();
      }
      if (iVar5 < 0) {
        pcVar6 = *(code **)(param_1 + 0x18);
        uVar4 = *param_3;
        puVar2 = (undefined4 *)FUN_0ca40254();
        (*pcVar6)(param_1,0x2cd8065c,uVar4,0x2cd2a2a4,*puVar2);
        iVar5 = -1;
      }
      FUN_0c206d5c(iVar3);
      FUN_0c206d5c(iVar1);
      return iVar5;
    }
    FUN_0c206d5c(iVar1);
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
  return -1;
}


