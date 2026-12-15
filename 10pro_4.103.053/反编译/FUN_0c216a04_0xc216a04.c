// FUN_0c216a04 @ 0xc216a04  (thumb)

void FUN_0c216a04(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar5 = *(undefined4 **)(param_2 + 0x1c);
  if (puVar5 != (undefined4 *)(param_2 + 0x18)) {
    puVar6 = (undefined4 *)puVar5[1];
    do {
      piVar4 = (int *)puVar5[2];
      if (((piVar4 != (int *)0x0) && (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 == 0)) &&
         (*(char *)(param_1 + 0x68) != '\x02')) {
        iVar3 = piVar4[2];
        piVar1 = (int *)piVar4[3];
        *(int **)(iVar3 + 4) = piVar1;
        *piVar1 = iVar3;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar1 = *(int **)(param_1 + 0x5c);
        *(int **)(param_1 + 0x5c) = piVar4 + 2;
        piVar4[2] = param_1 + 0x58;
        piVar4[3] = (int)piVar1;
        *piVar1 = (int)(piVar4 + 2);
        if (*(char *)(param_1 + 0x68) == '\0') {
          iVar3 = *(int *)(param_1 + 0x5c);
          *(undefined1 *)(param_1 + 0x68) = 1;
          while (iVar3 != param_1 + 0x58) {
            if (*(int *)(iVar3 + -8) != 0) {
              FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
              break;
            }
            FUN_0c216590(param_1,iVar3 + -8);
            iVar3 = *(int *)(param_1 + 0x5c);
          }
          *(undefined1 *)(param_1 + 0x68) = 0;
        }
      }
      if ((int)((uint)*(byte *)((int)puVar5 + -0x13) << 0x1e) < 0) {
        iVar3 = *(int *)(param_2 + 0x10);
      }
      else {
        iVar3 = *(int *)(param_2 + 0x14);
      }
      uVar2 = *(uint *)((uint)*(ushort *)((int)puVar5 + -0x12) * 8 + iVar3 + 4);
      piVar4 = *(int **)(iVar3 + (uint)*(ushort *)((int)puVar5 + -0x12) * 8);
      if (0xfffffff4 < uVar2) {
        *piVar4 = *piVar4 + 1;
      }
      *puVar5 = piVar4;
      puVar5[1] = uVar2;
      puVar5[-2] = puVar5;
      *(byte *)((int)puVar5 + -0x13) = *(byte *)((int)puVar5 + -0x13) | 1;
      bVar7 = (undefined4 *)(param_2 + 0x18) != puVar6;
      puVar5 = puVar6;
      puVar6 = (undefined4 *)puVar6[1];
    } while (bVar7);
  }
  return;
}


