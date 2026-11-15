//  @ 0xc2f7470  (thumb)

void FUN_0c2f7470(int param_1,int param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  func_0x0c4349f0(param_3 + 4,param_2 + 0x28,4);
  func_0x0c4349f0(param_3 + 2,param_2 + 0x2c);
  *param_3 = *(undefined2 *)(param_2 + 0x5e);
  param_3[1] = *(undefined2 *)(param_2 + 0x60);
  if ((int)((uint)*(byte *)(param_2 + 0x34) << 0x1b) < 0) {
    uVar5 = 0;
    uVar1 = uVar5;
  }
  else {
    iVar3 = func_0x0c1e828c(param_2 + 0x28);
    iVar4 = FUN_0c2f661e(param_1,param_2);
    *(int *)(param_2 + 100) = iVar3 + iVar4;
    uVar5 = (undefined1)((uint)iVar4 >> 8);
    uVar1 = (char)iVar4;
  }
  *(undefined1 *)(param_3 + 7) = uVar5;
  *(undefined1 *)((int)param_3 + 0xf) = uVar1;
  param_3[9] = 0;
  func_0x0c0721d0(*(undefined4 *)(param_1 + 0x30),*(undefined2 *)(param_1 + 0x3c));
  func_0x0c45bd30(*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc + *(int *)(param_1 + 0x30),
                  *(undefined2 *)(param_1 + 0x3c),6,param_1 + 0x24,param_2 + 0x24,
                  *(undefined1 *)(param_2 + 0x1f),*(undefined1 *)(param_2 + 0x1e));
  param_3[8] = 0;
  uVar2 = FUN_0c2f742e(param_1);
  param_3[8] = ~uVar2;
  sRam200d289c = sRam200d289c + 1;
  sRam200d28b2 = sRam200d28b2 + 1;
  return;
}


