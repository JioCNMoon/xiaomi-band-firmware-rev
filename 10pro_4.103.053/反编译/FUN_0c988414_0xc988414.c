// FUN_0c988414 @ 0xc988414  (thumb)

int FUN_0c988414(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  uint uStack_30;
  int iStack_2c;
  
  iVar1 = ps_record_2(1,0x1c);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar5 = param_1 + 0x3e4;
    FUN_0c279ae4(iVar1,0);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    FUN_0c2799f4(iVar5);
    piVar3 = *(int **)(param_1 + 0x3e0);
    *(int *)(iVar1 + 0x14) = param_1 + 0x3dc;
    *(int **)(iVar1 + 0x18) = piVar3;
    *piVar3 = iVar1 + 0x14;
    *(int *)(param_1 + 0x3e0) = iVar1 + 0x14;
    iVar2 = FUN_0c988390(param_1,param_2);
    if (iVar2 < 0) {
      puVar4 = *(undefined4 **)(iVar1 + 0x18);
      *(undefined4 **)(*(int *)(iVar1 + 0x14) + 4) = puVar4;
      *puVar4 = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_0c279a10(iVar5);
      FUN_0c279b00(iVar1);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    FUN_0c279a10(iVar5);
    FUN_0ca61a5c(1,&uStack_30);
    bVar6 = 0xffffffe1 < uStack_30;
    uStack_30 = uStack_30 + 0x1e;
    iStack_2c = iStack_2c + (uint)bVar6;
    do {
      iVar2 = FUN_0ca462d8(iVar1,&uStack_30);
      if (iVar2 == 0) {
        FUN_0c279b00(iVar1);
        if (param_3 == (undefined4 *)0x0) {
          if (*(int *)(iVar1 + 0x10) != 0) {
            FUN_0c988778();
          }
        }
        else {
          *param_3 = *(undefined4 *)(iVar1 + 0x10);
        }
        FUN_0ca57f88(iVar1);
        return 0;
      }
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
    FUN_0c2799f4(iVar5);
    puVar4 = *(undefined4 **)(iVar1 + 0x18);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c279a10(iVar5);
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_0c988778();
      }
    }
    else {
      *(undefined4 **)(*(int *)(iVar1 + 0x14) + 4) = puVar4;
      *puVar4 = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_0c279a10(iVar5);
    }
    FUN_0c279b00(iVar1);
    FUN_0ca57f88(iVar1);
    FUN_0ca4ef40(3,0,0x2ccf084c,0x1e);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    iVar1 = -0x6e;
  }
  return iVar1;
}


