// FUN_0c11de50 @ 0xc11de50  (thumb)

void FUN_0c11de50(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_3c [32];
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = 0x1c;
  }
  else {
    uVar4 = 0x10;
  }
  if ((uRam200c8568 & 0x4000) != 0) {
    FUN_0c130d20(6,0x2cb28834,param_2,param_3,param_4);
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0c114418(0x2cb28790,0x2a);
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    pcVar3 = *(code **)(param_1 + 0x80);
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      FUN_0c11cb8c(param_1,auStack_3c,param_4,*(int *)(param_1 + 0x30) == 0);
    }
    else {
      FUN_0c11ca8c(param_1,*(int *)(param_1 + 0xc0) + param_3,param_4);
    }
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    pcVar3 = *(code **)(param_1 + 0x80);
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


