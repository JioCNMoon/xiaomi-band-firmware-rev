// FUN_0c7497d4 @ 0xc7497d4  (thumb)

void FUN_0c7497d4(int param_1,undefined2 *param_2,undefined4 param_3,code *param_4)

{
  undefined2 uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  
  FUN_0c72a26c(0x18,0x2cd9fa74);
  piVar5 = *(int **)(param_1 + 4);
  if (*(short *)(param_1 + 2) == 0) {
    if (*piVar5 != 0) {
      if (param_2[1] == 0) {
        uVar1 = FUN_0c749bb8(piVar5[1]);
        param_2[1] = uVar1;
      }
      puVar4 = (undefined2 *)ctrl_data_init(100);
      func_0x0c4c8980(puVar4 + 1,0,0x62);
      *puVar4 = 100;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + (uint)(ushort)param_2[4] * 2 + 6);
      iVar2 = FUN_0c74971c(param_2[1],*piVar5,piVar5[1],puVar4);
      *(short *)(param_1 + 2) = (short)iVar2;
      if (iVar2 == 0xe6) {
        *(undefined2 *)(param_1 + 2) = *puVar4;
        status_init(puVar4);
        puVar4 = (undefined2 *)ctrl_data_init(*(undefined2 *)(param_1 + 2));
        func_0x0c4c8980(puVar4,0,*(undefined2 *)(param_1 + 2));
        *puVar4 = *(undefined2 *)(param_1 + 2);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + (uint)(ushort)param_2[4] * 2 + 6);
        iVar2 = FUN_0c74971c(param_2[1],*piVar5,piVar5[1],puVar4);
        *(short *)(param_1 + 2) = (short)iVar2;
      }
      if (iVar2 == 1) {
        if ((param_2[1] == 0x1101) && (*(char *)(puVar4 + 4) == '\0')) {
          *(undefined2 *)(param_1 + 2) = 0xe2;
        }
        else {
          *(undefined2 *)(param_1 + 2) = 0;
        }
      }
      goto LAB_0c7497f6;
    }
    *(undefined2 *)(param_1 + 2) = 0xe2;
  }
  puVar4 = (undefined2 *)0x0;
LAB_0c7497f6:
  uVar3 = param_2[4] + 1;
  param_2[4] = uVar3;
  if ((*(short *)(param_1 + 2) == 0) || ((uint)(ushort)param_2[3] <= (uint)uVar3)) {
    if (param_4 != (code *)0x0) {
      (*param_4)(param_3,*param_2,*(short *)(param_1 + 2),param_2[1],puVar4);
    }
    status_init(param_2);
  }
  else {
    uStack_38 = *(undefined4 *)(param_2 + (uint)uVar3 * 2 + 6);
    uStack_3e = 0x12;
    uStack_32 = 1;
    uStack_40 = *param_2;
    puStack_2c = (undefined1 *)ctrl_data_init(6);
    *puStack_2c = 2;
    *(undefined2 *)(puStack_2c + 2) = 0;
    *(undefined2 *)(puStack_2c + 4) = 0xffff;
    uStack_34 = 0;
    uStack_3c = 300;
    uStack_30 = 0;
    FUN_0c74a418(4,&uStack_40,param_2,&UNK_0c8097d5,param_3,param_4);
    status_init(puStack_2c);
  }
  if (puVar4 != (undefined2 *)0x0) {
    status_init(puVar4);
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    if (piVar5[1] != 0) {
      status_init(piVar5[1]);
      iVar2 = *(int *)(param_1 + 4);
    }
    status_init(iVar2);
  }
  FUN_0c72a308(0x18,0x2cd9fa74);
  return;
}


