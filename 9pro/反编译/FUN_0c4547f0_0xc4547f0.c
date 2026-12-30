// FUN_0c4547f0 @ 0xc4547f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c4547f0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int aiStack_18 [3];
  
  aiStack_18[0] = 0;
  aiStack_18[1] = 4;
  iVar1 = FUN_0c4546e0(param_1,4,aiStack_18,aiStack_18 + 1);
  if (iVar1 != 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    aiStack_18[0] = *piVar2;
  }
  *param_2 = aiStack_18[0];
  return aiStack_18[0] == 0 || aiStack_18[0] == 0x6a;
}


