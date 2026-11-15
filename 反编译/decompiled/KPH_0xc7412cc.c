/* KPH @ 0xc7412cc */

void KPH(undefined2 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined2 unaff_r9;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  uVar1 = *(undefined2 *)(unaff_r8 + 0x26);
  *param_1 = unaff_r4;
  param_1[6] = uVar1;
  *(undefined1 *)(param_1 + 7) = param_3;
  *(undefined1 *)(param_1 + 2) = param_3;
  func_0x0c73ed28();
  func_0x0c73f34c(*(undefined4 *)(unaff_r8 + 8));
  puVar2 = (undefined4 *)func_0x0c780ca8(0xc);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar3 = *(undefined4 *)(unaff_r8 + 0x14);
  puVar2[1] = *(undefined4 *)(unaff_r8 + 0x10);
  puVar2[2] = uVar3;
  uVar1 = *(undefined2 *)(unaff_r5 + 0x74);
  *(undefined2 *)((int)puVar2 + 2) = unaff_r9;
  *(undefined2 *)puVar2 = uVar1;
  (**(code **)(unaff_r5 + 0x14))(6);
  func_0x0c780cb4(unaff_r5 + -8);
  return;
}

