// FUN_0ca37558 @ 0xca37558  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca37558(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_3c [32];
  
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar4 = 0x1c;
  }
  else {
    uVar4 = 0x10;
  }
  if ((uRam200ee68c & 0x4000) != 0) {
    FUN_0ca4ef40(6,0,0x2ccfb684,param_2,param_3,param_4);
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0ca2d04c(_FUN_0ca3760c,0x2a);
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    pcVar3 = *(code **)(param_1 + 0x88);
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      FUN_0ca36270(param_1,auStack_3c,param_4,*(int *)(param_1 + 0x38) == 0);
    }
    else {
      FUN_0ca36168(param_1,*(int *)(param_1 + 200) + param_3,param_4);
    }
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    pcVar3 = *(code **)(param_1 + 0x88);
  }
  if (iVar1 == 0) {
    puVar5 = auStack_3c;
  }
  else {
    uVar4 = 0;
    puVar5 = (undefined1 *)0x0;
  }
  (*pcVar3)(param_1,param_2,param_3,uVar2,puVar5,uVar4);
  return;
}


