//  @ 0xc2fabd8  (thumb)

uint FUN_0c2fabd8(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  if (param_2 != 0) {
    if ((param_3 & 0x1000) == 0) {
      if ((int)(param_3 << 0x1e) < 0) {
        iVar4 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
        uStack_28 = 2;
        uStack_26 = *(undefined2 *)(iVar4 + 0x14);
        uStack_24 = *(undefined4 *)(iVar4 + 0xc);
        func_0x0c4349c0(auStack_20);
        piVar5 = *(int **)(param_2 + 8);
        if (*piVar5 != 0) {
          uVar3 = piVar5[1];
          if (0xf < uVar3) {
            uVar3 = 0x10;
          }
          piVar5[1] = uVar3;
          func_0x0c4349f0(**(undefined4 **)(param_2 + 8),&uStack_28,
                          (*(undefined4 **)(param_2 + 8))[1]);
        }
        FUN_0c2f6f7c(param_2,&uStack_28,*(undefined1 *)(param_1 + 0x1a));
        iVar4 = *(int *)(param_1 + 0x30);
        puVar1 = *(undefined4 **)(*(int *)(param_2 + 8) + 8);
        uVar3 = puVar1[1];
        if (*(ushort *)(param_1 + 0x3c) <= uVar3) {
          uVar3 = (uint)*(ushort *)(param_1 + 0x3c);
        }
        uVar2 = func_0x0c06e8c0(*puVar1,iVar4,uVar3,
                                (*(int *)(param_1 + 0x38) - (iVar4 + 0xc)) -
                                (uint)*(byte *)(iVar4 + 5));
        *(undefined4 *)(param_2 + 0x18) = uVar2;
        *(undefined2 *)(param_1 + 0x3c) = 0;
        *(undefined2 *)(*(int *)(param_2 + 4) + 0x14) = 0;
        *(undefined4 *)(*(int *)(param_2 + 4) + 0x10) = 0;
        param_3 = param_3 & 0xfffd;
        *(undefined4 *)(*(int *)(param_2 + 4) + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x1c) = 0;
        func_0x0c03caf8(param_2 + 0xc);
        FUN_0c2f7010(param_1);
      }
    }
    else {
      *(undefined2 *)(*(int *)(param_2 + 4) + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x10) = 0;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0xffffff9b;
      func_0x0c03caf8(param_2 + 0xc);
    }
  }
  return param_3;
}


