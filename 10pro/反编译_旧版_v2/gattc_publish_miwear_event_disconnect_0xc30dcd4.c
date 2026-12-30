// gattc_publish_miwear_event_disconnect @ 0xc30dcd4  (FUN_0c3a2658)

void gattc_publish_miwear_event_disconnect(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    puVar2 = (undefined4 *)func_0x0c689664(0x18);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      *puVar2 = 0x2cd00848;
      func_0x0c150f80(puVar2 + 2,param_1);
      piVar3 = *(int **)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      puVar2[3] = piVar3;
      puVar2[4] = uVar4;
      uVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
      *(undefined1 *)(puVar2 + 5) = uVar1;
    }
  }
  else {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) {
      puVar2 = (undefined4 *)func_0x0c689664(0xc);
      iVar5 = *(int *)(param_1 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar5 + 4);
        *(char *)(puVar2 + 2) = (char)param_2;
        *puVar2 = 0x2cd00878;
        puVar2[1] = uVar4;
      }
      *(undefined4 **)(iVar5 + 4) = puVar2;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      return;
    }
    puVar2 = (undefined4 *)func_0x0c689664(0x18);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      *puVar2 = 0x2cd00860;
      func_0x0c150f80(puVar2 + 2,param_1);
      uVar4 = *(undefined4 *)(param_1 + 8);
      puVar2[3] = *(undefined4 *)(param_1 + 4);
      puVar2[4] = uVar4;
      *(char *)(puVar2 + 5) = (char)param_2;
    }
  }
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


