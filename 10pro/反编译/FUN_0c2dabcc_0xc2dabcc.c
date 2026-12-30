// FUN_0c2dabcc @ 0xc2dabcc  (thumb)

int FUN_0c2dabcc(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5
                )

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0c2d7ccc();
  iVar3 = iVar1;
  if (iVar1 == 0) {
    if (param_1[0x7a] != 0) {
      for (puVar4 = *(undefined4 **)(param_1[0x78] + (param_1[0x79] - 1 & param_3) * 4);
          puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[0xb]) {
        if (param_4 == puVar4[3] && param_3 == puVar4[2]) {
          if (param_5 == (undefined4 *)0x0) {
            return 0;
          }
          puVar2 = (undefined4 *)puVar4[4];
          iVar3 = *(int *)*puVar2;
          if ((iVar3 != 0) && (((int *)*puVar2)[6] != 0)) {
            (**(code **)(iVar3 + 0x10))();
            puVar2 = (undefined4 *)puVar4[4];
          }
          puVar4[6] = puVar4[6] + 1;
          iVar3 = *(int *)*puVar2;
          if ((iVar3 != 0) && (((int *)*puVar2)[6] != 0)) {
            (**(code **)(iVar3 + 0x18))();
          }
          goto LAB_0c2dac30;
        }
      }
    }
    puVar4 = (undefined4 *)FUN_0c2d0a58(*param_1,param_1[0x6f] + 0x40);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c2d3228(param_1[1],0x2cb508ec);
      iVar3 = -1;
    }
    else {
      iVar3 = param_1[0x6f];
      puVar2 = (undefined4 *)(iVar3 + 0x40 + (int)puVar4);
      if ((((puVar4 < puVar2) &&
           (*(undefined1 *)puVar4 = 0, (undefined4 *)((int)puVar4 + 1) < puVar2)) &&
          (*(undefined1 *)((int)puVar4 + 1) = 0, (undefined4 *)((int)puVar4 + 2) < puVar2)) &&
         (*(undefined1 *)((int)puVar4 + 2) = 0, (undefined4 *)((int)puVar4 + 3) < puVar2)) {
        puVar2 = puVar4;
        do {
          *(undefined1 *)((int)puVar2 + 3) = 0;
          if (((puVar2 == (undefined4 *)((iVar3 + 0x3fU & 0xfffffffc) + (int)puVar4)) ||
              (*(undefined1 *)(puVar2 + 1) = 0,
              puVar2 == (undefined4 *)((iVar3 + 0x3eU & 0xfffffffc) + (int)puVar4))) ||
             (*(undefined1 *)((int)puVar2 + 5) = 0,
             puVar2 == (undefined4 *)((iVar3 + 0x3dU & 0xfffffffc) + (int)puVar4))) break;
          *(undefined1 *)((int)puVar2 + 6) = 0;
          puVar2 = puVar2 + 1;
        } while (puVar2 != (undefined4 *)((int)puVar4 + (iVar3 + 0x3cU & 0xfffffffc) + 4));
      }
      *puVar4 = puVar4 + 0x10;
      puVar4[2] = param_3;
      puVar4[4] = param_1;
      puVar4[3] = param_4;
      puVar4[6] = 1;
      iVar3 = FUN_0c2d1978(param_1,puVar4);
      if (iVar3 == 0) {
        FUN_0c2d9f38(param_1,puVar4);
        iVar3 = iVar1;
        if (param_5 != (undefined4 *)0x0) {
LAB_0c2dac30:
          *param_5 = puVar4;
          iVar3 = iVar1;
        }
      }
      else {
        FUN_0c2d1c10(*param_1,puVar4);
      }
    }
  }
  return iVar3;
}


