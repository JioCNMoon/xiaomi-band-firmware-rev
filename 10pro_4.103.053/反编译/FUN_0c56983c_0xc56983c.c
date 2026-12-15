// FUN_0c56983c @ 0xc56983c  (thumb)

int FUN_0c56983c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_2 - 1U < 2) {
    iVar5 = param_1 + 0x80;
    iVar4 = param_1 + 0x10;
  }
  else if (param_2 == 3) {
    iVar5 = param_1 + 0x9c;
    iVar4 = param_1 + 0x2c;
  }
  else {
    if (param_2 != 4) {
      FUN_0ca4ef40(3,0,0x2cc313c8,0x2cc3113c,param_2);
      return -1;
    }
    iVar5 = param_1 + 0xb8;
    iVar4 = param_1 + 0x48;
  }
  if (*(char *)(param_1 + 0xd5) != '\0') {
    uVar6 = FUN_0ca53f70(param_1 + 0xd5,0);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if (((int)uVar6 == 0) && (iVar1 = *(int *)(iVar4 + 4), -1 < iVar1)) goto LAB_0c569894;
  }
  uVar6 = FUN_0c5696a8(param_1,param_2);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 < 0) {
    return (int)uVar6;
  }
  iVar1 = *(int *)(iVar4 + 4);
LAB_0c569894:
  FUN_0ca27eb8(iVar1,uVar2,0,0,2);
  uVar2 = FUN_0ca27eb8(*(undefined4 *)(iVar5 + 4),extraout_r1,0,0,2);
  iVar5 = FUN_0c562278(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar5 + 4),0,0,uVar2,0);
  if (iVar5 == 0) {
    iVar4 = FUN_0ca2ac70(*(undefined4 *)(iVar4 + 4));
    if (-1 < iVar4) {
      switch(param_2) {
      case 3:
        param_1 = param_1 + 0x2c;
        break;
      case 4:
        param_1 = param_1 + 0x48;
        break;
      default:
        param_1 = param_1 + 0x10;
      }
      if (0 < *(int *)(param_1 + 4)) {
        FUN_0c5567c4();
        return 0;
      }
      return 0;
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar2 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc313f0,0x2cc3113c,uVar2,*puVar3);
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc313dc,0x2cc3113c,*puVar3);
  }
  return -1;
}


