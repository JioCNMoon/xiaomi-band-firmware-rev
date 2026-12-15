// FUN_0c204bf0 @ 0xc204bf0  (thumb)

int FUN_0c204bf0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  iVar1 = FUN_0c206ce8(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
    return -1;
  }
  iVar2 = FUN_0c206ce8(param_1,param_3[2]);
  if (iVar2 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
    iVar3 = -1;
    goto LAB_0c204c3e;
  }
  iVar3 = FUN_0ca29b30(iVar2,auStack_88);
  if ((iVar3 == 0) && ((uStack_80 & 0xf000) == 0x4000)) {
    uVar6 = FUN_0ca40f68(iVar1);
    iVar5 = FUN_0c208090(param_1,iVar2,uVar6);
    if (iVar5 != 0) {
      iVar3 = FUN_0ca28f60(iVar1,iVar5);
      FUN_0ca57f88(iVar5);
      goto LAB_0c204c34;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0ca28f60(iVar1,iVar2);
LAB_0c204c34:
    if (iVar3 < 0) {
      uVar6 = *param_3;
      pcVar7 = *(code **)(param_1 + 0x18);
      puVar4 = (undefined4 *)FUN_0ca40254();
      (*pcVar7)(param_1,0x2cd8065c,uVar6,0x2cbbe678,*puVar4);
    }
  }
  FUN_0c206d5c(iVar2);
LAB_0c204c3e:
  FUN_0c206d5c(iVar1);
  return iVar3;
}


