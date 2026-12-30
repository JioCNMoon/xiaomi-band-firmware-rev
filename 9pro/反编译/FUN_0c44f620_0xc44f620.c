// FUN_0c44f620 @ 0xc44f620  (thumb)

undefined1 * FUN_0c44f620(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  puVar1 = (undefined1 *)
           lv_chart_get_point_pos_by_id(param_1,*(ushort *)(param_3 + 8) + 1,aiStack_2c);
  if (aiStack_2c[0] == 0) {
    aiStack_2c[0] = FUN_0c0b61a8(param_2,*(undefined4 *)(param_3 + 0xc));
    if ((aiStack_2c[0] == 0) &&
       (aiStack_2c[0] = FUN_0c0b6cf8(param_2,*(undefined2 *)(param_3 + 8)), aiStack_2c[0] == 0)) {
      puVar4 = (undefined1 *)(*(int *)(param_2 + 0x20) + -1);
      puVar5 = puVar1;
      for (uVar3 = (uint)*(ushort *)(param_3 + 8); uVar3 != 0; uVar3 = uVar3 - 1) {
        iVar2 = (*param_4)((int)(char)puVar4[1]);
        if (iVar2 == 0) goto LAB_0c44f69e;
        puVar4 = puVar4 + 1;
        *puVar5 = *puVar4;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = 0;
LAB_0c44f69e:
      FUN_0c0b6dca(param_2);
      if (uVar3 == 0) {
        return puVar1;
      }
    }
    FUN_0c0b66ba(param_1,puVar1);
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined2 *)(param_3 + 8) = 0;
    FUN_0c0b66ba(param_1,*(undefined4 *)(param_3 + 0x10));
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return (undefined1 *)0x0;
}


