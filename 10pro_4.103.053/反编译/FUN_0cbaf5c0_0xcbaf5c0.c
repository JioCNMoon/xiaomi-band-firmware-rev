// FUN_0cbaf5c0 @ 0xcbaf5c0  (thumb)

void FUN_0cbaf5c0(undefined2 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_21 [5];
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    auStack_21[0] = param_2;
    switch(*(undefined1 *)(puVar1 + 3)) {
    case 4:
      FUN_0cbb157c(puVar1[1],*puVar1,param_2,0,0,0);
      iVar2 = FUN_0cb5fec8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 5:
      (*(code *)puVar1[1])(*puVar1,8,auStack_21);
      iVar2 = FUN_0cb5fec8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 6:
      FUN_0cbb15a4(puVar1[1],*puVar1,param_2,0);
      iVar2 = FUN_0cb5fec8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 7:
      (*(code *)puVar1[1])(*puVar1,10,auStack_21);
      iVar2 = FUN_0cb5fec8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 8:
      uStack_1b = 0;
      uStack_1c = param_2;
      (*(code *)puVar1[1])(*puVar1,0xb,&uStack_1c);
    default:
      iVar2 = FUN_0cb5fec8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 9:
      (*(code *)puVar1[1])(*puVar1,0xc,auStack_21);
      iVar2 = FUN_0cb5fec8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
    }
    if (iVar5 != 0) {
      FUN_0cb602e0(iVar5);
      FUN_0cbb5f4c();
      *(undefined4 *)(param_1 + 6) = 0;
    }
    FUN_0cbb5f4c(iVar2 + -4);
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0cbb5f3c(8);
      *puVar3 = *puVar1;
      puVar3[1] = puVar1;
      FUN_0cb79d5c(puVar1[2],*param_1);
      uVar4 = uRam2014fb30;
      puVar1[2] = 0;
      uVar4 = FUN_0cb60258(uVar4,3000,0x2a,&UNK_0cbb07c9,puVar3,0x2cd74ec4,0);
      *(undefined4 *)(param_1 + 6) = uVar4;
    }
  }
  return;
}


