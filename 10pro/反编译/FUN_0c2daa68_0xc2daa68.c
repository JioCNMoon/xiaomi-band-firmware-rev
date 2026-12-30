// FUN_0c2daa68 @ 0xc2daa68  (thumb)

int FUN_0c2daa68(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar1 = FUN_0c2d7ccc();
  if (iVar1 == 0) {
    uVar6 = param_1[8];
    iVar4 = param_1[9];
    iVar2 = FUN_0c2d7ccc(param_1);
    iVar1 = iVar2;
    if (iVar2 == 0) {
      if (iVar4 == 0 && uVar6 == 0) {
        uVar6 = 1;
        iVar4 = 0;
      }
      if (param_1[0x7a] != 0) {
        for (puVar5 = *(undefined4 **)(param_1[0x78] + (param_1[0x79] - 1 & uVar6) * 4);
            puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[0xb]) {
          if (iVar4 == puVar5[3] && uVar6 == puVar5[2]) {
            if (param_2 == (undefined4 *)0x0) {
              return 0;
            }
            puVar3 = (undefined4 *)puVar5[4];
            iVar1 = *(int *)*puVar3;
            if ((iVar1 != 0) && (((int *)*puVar3)[6] != 0)) {
              (**(code **)(iVar1 + 0x10))();
              puVar3 = (undefined4 *)puVar5[4];
            }
            puVar5[6] = puVar5[6] + 1;
            iVar1 = *(int *)*puVar3;
            if ((iVar1 != 0) && (((int *)*puVar3)[6] != 0)) {
              (**(code **)(iVar1 + 0x18))();
            }
            goto LAB_0c2daaf6;
          }
        }
      }
      puVar5 = (undefined4 *)FUN_0c2d0a58(*param_1,param_1[0x6f] + 0x40);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0c2d3228(param_1[1],0x2cb508ec);
        iVar1 = -1;
      }
      else {
        iVar1 = param_1[0x6f];
        puVar3 = (undefined4 *)(iVar1 + 0x40 + (int)puVar5);
        if ((((puVar5 < puVar3) &&
             (*(undefined1 *)puVar5 = 0, (undefined4 *)((int)puVar5 + 1) < puVar3)) &&
            (*(undefined1 *)((int)puVar5 + 1) = 0, (undefined4 *)((int)puVar5 + 2) < puVar3)) &&
           (*(undefined1 *)((int)puVar5 + 2) = 0, (undefined4 *)((int)puVar5 + 3) < puVar3)) {
          puVar3 = puVar5;
          do {
            *(undefined1 *)((int)puVar3 + 3) = 0;
            if (((puVar3 == (undefined4 *)((iVar1 + 0x3fU & 0xfffffffc) + (int)puVar5)) ||
                (*(undefined1 *)(puVar3 + 1) = 0,
                puVar3 == (undefined4 *)((iVar1 + 0x3eU & 0xfffffffc) + (int)puVar5))) ||
               (*(undefined1 *)((int)puVar3 + 5) = 0,
               puVar3 == (undefined4 *)((iVar1 + 0x3dU & 0xfffffffc) + (int)puVar5))) break;
            *(undefined1 *)((int)puVar3 + 6) = 0;
            puVar3 = puVar3 + 1;
          } while (puVar3 != (undefined4 *)((int)puVar5 + (iVar1 + 0x3cU & 0xfffffffc) + 4));
        }
        puVar5[2] = uVar6;
        puVar5[3] = iVar4;
        puVar5[4] = param_1;
        *puVar5 = puVar5 + 0x10;
        puVar5[6] = 1;
        iVar1 = FUN_0c2d1978(param_1,puVar5);
        if (iVar1 == 0) {
          FUN_0c2d9f38(param_1,puVar5);
          iVar1 = iVar2;
          if (param_2 != (undefined4 *)0x0) {
LAB_0c2daaf6:
            *param_2 = puVar5;
            iVar1 = iVar2;
          }
        }
        else {
          FUN_0c2d1c10(*param_1,puVar5);
        }
      }
    }
  }
  return iVar1;
}


