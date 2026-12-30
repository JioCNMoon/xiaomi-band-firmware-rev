// FUN_0c77a42c @ 0xc77a42c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c77a42c(undefined2 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_41 [5];
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    auStack_41[0] = param_2;
    switch(*(undefined1 *)(puVar1 + 3)) {
    case 4:
      FUN_0c77c3a8(puVar1[1],*puVar1,param_2,0,0,0);
      iVar2 = FUN_0c72aee8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 5:
      (*(code *)puVar1[1])(*puVar1,8,auStack_41);
      iVar2 = FUN_0c72aee8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 6:
      FUN_0c77c3d0(puVar1[1],*puVar1,param_2,0);
      iVar2 = FUN_0c72aee8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 7:
      (*(code *)puVar1[1])(*puVar1,10,auStack_41);
      iVar2 = FUN_0c72aee8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 8:
      uStack_3b = 0;
      uStack_3c = param_2;
      (*(code *)puVar1[1])(*puVar1,0xb,&uStack_3c);
    default:
      iVar2 = FUN_0c72aee8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
      break;
    case 9:
      (*(code *)puVar1[1])(*puVar1,0xc,auStack_41);
      iVar2 = FUN_0c72aee8(param_1 + 8);
      iVar5 = *(int *)(param_1 + 6);
    }
    if (iVar5 != 0) {
      update_train_info_bak(iVar5);
      status_init();
      *(undefined4 *)(param_1 + 6) = 0;
    }
    status_init(iVar2 + -4);
    puVar1 = *(undefined4 **)(param_1 + 8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)ctrl_data_init(8);
      *puVar3 = *puVar1;
      puVar3[1] = puVar1;
      CHARSET_REGISTRY(puVar1[2],*param_1);
      uVar4 = uRam2013c488;
      puVar1[2] = 0;
      uVar4 = FUN_0c72b270(uVar4,3000,0x2a,_FUN_0c77a568,puVar3,0x2cc82f80,0);
      *(undefined4 *)(param_1 + 6) = uVar4;
    }
  }
  return;
}


