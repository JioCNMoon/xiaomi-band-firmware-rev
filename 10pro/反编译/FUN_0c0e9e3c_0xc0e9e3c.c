// FUN_0c0e9e3c @ 0xc0e9e3c  (thumb)

int FUN_0c0e9e3c(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (param_2 == param_4) {
    iVar2 = func_0x0c4c85b0(param_3);
    puVar3 = (undefined4 *)screen_init(iVar2 + 0x90);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[3] = *(undefined4 *)(param_3 + 100);
      iVar4 = *(int *)(param_3 + 200);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      puVar3[5] = 0x2ccbe924;
      *(char *)(puVar3 + 10) = (char)iVar4;
      FUN_0c130ab8(puVar3 + 0x23,param_3,iVar2 + 1);
      func_0x0c4c8db0(puVar3 + 0xb,param_3 + 0x68,0x60);
      iVar2 = FUN_0c0e9b74(puVar3 + 2,puVar3 + 0x23,*(undefined4 *)(param_3 + 0x60));
      if (-1 < iVar2) {
        iVar2 = lv_cache_entry_dec_ref(iVar6);
        if (-1 < iVar2) {
          *puVar3 = *(undefined4 *)(iVar6 + 0x10);
          puVar3[1] = (undefined4 *)(iVar6 + 0x10);
          *(undefined4 **)(*(int *)(iVar6 + 0x10) + 4) = puVar3;
          *(undefined4 **)(iVar6 + 0x10) = puVar3;
          FUN_0c12697c(iVar6);
          return iVar2;
        }
        FUN_0c0e9d98(puVar3 + 2,param_3);
      }
      aod_alarm_cb(puVar3);
      return iVar2;
    }
    iVar2 = -0xc;
  }
  else if (param_2 == 0xa90) {
    iVar2 = lv_cache_entry_dec_ref(iVar6);
    if (-1 < iVar2) {
      piVar1 = *(int **)(iVar6 + 0x14);
      while (piVar5 = piVar1, piVar5 != (int *)(iVar6 + 0x10)) {
        iVar2 = func_0x0c4c9518(param_3,piVar5 + 0x23);
        piVar1 = (int *)piVar5[1];
        if (iVar2 == 0) {
          iVar2 = *piVar5;
          *(int *)piVar5[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          FUN_0c12697c(iVar6);
          FUN_0c0e9d98(piVar5 + 2,param_3);
          aod_alarm_cb(piVar5);
          return 0;
        }
      }
      FUN_0c12697c(iVar6);
      iVar2 = -2;
    }
  }
  else {
    iVar2 = -0x19;
  }
  return iVar2;
}


