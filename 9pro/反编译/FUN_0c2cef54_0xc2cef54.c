//  @ 0xc2cef54  (thumb)

void FUN_0c2cef54(undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_2 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    iVar1 = func_0x0c434888();
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
LAB_0c2cf08e:
      func_0x0c06b0e8(3,0x2c698b02,0x2c68b3f7,0x2c6e1764);
      return;
    }
    uVar4 = *(undefined4 *)(param_2 + 8);
    iVar2 = func_0x0c434888(uVar4);
    func_0x0c1ba740(iVar1,uVar4,iVar2 + 1);
  }
  if ((ushort)param_2[0x14] != 0) {
    uVar4 = func_0x0c071170((uint)(ushort)param_2[0x14] * 0xc);
    *(undefined4 *)(param_1 + 0x16) = uVar4;
    for (iVar1 = 0; iVar1 < (int)(uint)(ushort)param_2[0x14]; iVar1 = iVar1 + 1) {
      iVar2 = iVar1 * 0xc;
      if (*(int *)(*(int *)(param_2 + 0x16) + iVar2 + 4) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x16) + iVar2 + 4) = 0;
      }
      else {
        iVar3 = func_0x0c434888();
        iVar5 = *(int *)(param_1 + 0x16);
        uVar4 = func_0x0c1d78e8(iVar3 + 1);
        *(undefined4 *)(iVar5 + iVar2 + 4) = uVar4;
        iVar3 = *(int *)(*(int *)(param_1 + 0x16) + iVar2 + 4);
        if (iVar3 == 0) goto LAB_0c2cf08e;
        uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x16) + iVar2 + 4);
        iVar5 = func_0x0c434888(uVar4);
        func_0x0c1ba740(iVar3,uVar4,iVar5 + 1);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2 + 1) =
           *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2 + 1);
      *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2) =
           *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2 + 8) =
           *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2 + 8);
      *(undefined1 *)(*(int *)(param_1 + 0x16) + iVar2 + 9) =
           *(undefined1 *)(*(int *)(param_2 + 0x16) + iVar2 + 9);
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
  uVar4 = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x12) = uVar4;
  param_1[0x14] = param_2[0x14];
  *(undefined1 *)((int)param_1 + 0x17) = *(undefined1 *)((int)param_2 + 0x17);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
  return;
}


