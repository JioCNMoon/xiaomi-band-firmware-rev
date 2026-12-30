// FUN_0c5be440 @ 0xc5be440  (thumb)

void FUN_0c5be440(undefined2 *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_2 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    uVar1 = param_2[0x14];
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = func_0x0c4c7a40(iVar2 + 1);
    *(int *)(param_1 + 8) = iVar2;
    if (iVar2 == 0) {
LAB_0c5be4da:
      FUN_0c130d20(3,0x2cb96764,0x2cbf01bc,0x2cd404c4,param_4);
      return;
    }
    uVar6 = *(undefined4 *)(param_2 + 8);
    iVar3 = func_0x0c4c85b0(uVar6);
    func_0x0c4c89d0(iVar2,uVar6,iVar3 + 1);
    uVar1 = param_2[0x14];
  }
  if (uVar1 != 0) {
    iVar2 = func_0x0c4c7a40((uint)uVar1 * 0xc);
    *(int *)(param_1 + 0x16) = iVar2;
    if (param_2[0x14] != 0) {
      iVar3 = 0;
      while( true ) {
        iVar5 = iVar3 * 0xc;
        iVar2 = iVar2 + iVar3 * 0xc;
        if (*(int *)(*(int *)(param_2 + 0x16) + iVar3 * 0xc + 4) == 0) {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
        else {
          iVar4 = func_0x0c4c85b0();
          uVar6 = func_0x0c4c7a40(iVar4 + 1);
          *(undefined4 *)(iVar2 + 4) = uVar6;
          iVar2 = *(int *)(*(int *)(param_1 + 0x16) + iVar5 + 4);
          if (iVar2 == 0) goto LAB_0c5be4da;
          uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x16) + iVar5 + 4);
          iVar4 = func_0x0c4c85b0(uVar6);
          func_0x0c4c89d0(iVar2,uVar6,iVar4 + 1);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar5 + 1) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar5 + 1);
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar3 * 0xc) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar3 * 0xc);
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar5 + 8) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar5 + 8);
        *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar5 + 9) =
             *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar5 + 9);
        if ((int)(uint)(ushort)param_2[0x14] <= iVar3 + 1) break;
        iVar2 = *(int *)(param_1 + 0x16);
        iVar3 = iVar3 + 1;
      }
    }
  }
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)((int)param_1 + 7) = *(undefined1 *)((int)param_2 + 7);
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)((int)param_2 + 0x19);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  uVar6 = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x12) = uVar6;
  param_1[0x14] = param_2[0x14];
  *(undefined1 *)((int)param_1 + 0x17) = *(undefined1 *)((int)param_2 + 0x17);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
  return;
}


