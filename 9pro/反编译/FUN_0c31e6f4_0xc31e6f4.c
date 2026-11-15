//  @ 0xc31e6f4  (thumb)

void FUN_0c31e6f4(int param_1,undefined2 *param_2,undefined4 param_3,code *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined2 *puStack_24;
  
  piVar5 = *(int **)(param_1 + 4);
  if (*(short *)(param_1 + 2) == 0) {
    if (*piVar5 != 0) {
      if (param_2[1] == 0) {
        uVar1 = FUN_0c31e5b4(piVar5[1]);
        param_2[1] = uVar1;
      }
      puVar2 = (undefined2 *)func_0x0c071170(100);
      func_0x0c4349c0(puVar2,0,100);
      *puVar2 = 100;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + (uint)(ushort)param_2[4] * 2 + 6);
      iVar3 = FUN_0c31ae8a(param_2[1],*piVar5,piVar5[1],puVar2);
      *(short *)(param_1 + 2) = (short)iVar3;
      if (iVar3 == 0xe6) {
        *(undefined2 *)(param_1 + 2) = *puVar2;
        func_0x0c070790(puVar2);
        puVar2 = (undefined2 *)func_0x0c071170(*(undefined2 *)(param_1 + 2));
        func_0x0c4349c0(puVar2,0,*(undefined2 *)(param_1 + 2));
        *puVar2 = *(undefined2 *)(param_1 + 2);
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + (uint)(ushort)param_2[4] * 2 + 6);
        uVar1 = FUN_0c31ae8a(param_2[1],*piVar5,piVar5[1],puVar2);
        *(undefined2 *)(param_1 + 2) = uVar1;
      }
      if (*(short *)(param_1 + 2) == 1) {
        if ((param_2[1] == 0x1101) && (*(char *)(puVar2 + 4) == '\0')) {
          uVar1 = 0xe2;
        }
        else {
          uVar1 = 0;
        }
        *(undefined2 *)(param_1 + 2) = uVar1;
      }
      goto LAB_0c31e7a8;
    }
    *(undefined2 *)(param_1 + 2) = 0xe2;
  }
  puVar2 = (undefined2 *)0x0;
LAB_0c31e7a8:
  uVar4 = param_2[4] + 1;
  param_2[4] = uVar4;
  if ((*(short *)(param_1 + 2) == 0) || ((uint)(ushort)param_2[3] <= (uint)uVar4)) {
    if (param_4 != (code *)0x0) {
      (*param_4)(param_3,*param_2,*(short *)(param_1 + 2),param_2[1],puVar2);
    }
  }
  else {
    uStack_38 = *param_2;
    uStack_36 = 0x12;
    uStack_30 = *(undefined4 *)(param_2 + (uint)uVar4 * 2 + 6);
    uStack_2a = 1;
    puStack_24 = (undefined2 *)func_0x0c071170(6);
    *(undefined1 *)puStack_24 = 2;
    puStack_24[1] = 0;
    puStack_24[2] = 0xffff;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_34 = 300;
    FUN_0c31a6b4(4,&uStack_38,param_2,&UNK_0c39e6f5,param_3,param_4);
    param_2 = puStack_24;
  }
  func_0x0c070790(param_2);
  if (puVar2 != (undefined2 *)0x0) {
    func_0x0c070790(puVar2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    if (piVar5[1] != 0) {
      func_0x0c070790();
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 4));
  }
  return;
}


