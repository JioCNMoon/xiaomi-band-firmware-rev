// FUN_0c75d970 @ 0xc75d970  (thumb)

void FUN_0c75d970(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = param_1[4];
  uVar5 = *param_1;
  FUN_0c72a0f0(0x2cc82b28,0x2cda039c,param_1,*(undefined2 *)(param_1 + 1),param_4);
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  if (uVar3 == 4) {
    iVar2 = ctrl_data_init(0x18);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    FUN_0c780b84();
  }
  else if (uVar3 < 5) {
    if (1 < uVar3 - 1) {
      return;
    }
    if (*(int *)(iVar4 + 0x18) != 0) {
      puVar1 = (undefined4 *)ctrl_data_init(4);
      *puVar1 = *(undefined4 *)(iVar4 + 0x18);
      FUN_0c780bb0();
    }
  }
  else {
    if (uVar3 != 5) {
      return;
    }
    FUN_0c7569f4(uVar5);
  }
  *(undefined2 *)(param_1 + 1) = 3;
  if (pcRam2013c200 != (code *)0x0) {
    (*pcRam2013c200)(uVar5,*(undefined2 *)(iVar4 + 0x10));
  }
  return;
}


