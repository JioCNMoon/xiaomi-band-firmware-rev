// FUN_0c44f7e2 @ 0xc44f7e2  (thumb)

int FUN_0c44f7e2(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_1 == 0) {
    return 0x23;
  }
  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 == 0) {
    return 6;
  }
  uVar4 = *(undefined4 *)(iVar3 + 8);
  puVar1 = (undefined4 *)
           lv_chart_get_point_pos_by_id
                     (uVar4,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x2c),&iStack_34);
  if (iStack_34 != 0) {
    return iStack_34;
  }
  puVar1[1] = param_1;
  puVar6 = *(undefined4 **)(param_1 + 0x60);
  iStack_30 = iStack_34;
  uVar5 = puVar6[2];
  iVar3 = puVar6[3];
  *puVar1 = puVar6[1];
  puVar2 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar5,0x2c,&iStack_30);
  if (iStack_30 == 0) {
    puVar1[0x27] = puVar2;
    if (-1 < *(int *)*puVar6 << 0x16) {
      puVar6 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar5,0x60,aiStack_2c);
      if (aiStack_2c[0] == 0) {
        *puVar6 = uVar5;
        *puVar2 = puVar6;
      }
      iStack_30 = aiStack_2c[0];
      if (aiStack_2c[0] != 0) goto LAB_0c44f842;
    }
    if (*(code **)(iVar3 + 0x40) != (code *)0x0) {
      iStack_30 = (**(code **)(iVar3 + 0x40))(puVar1);
    }
  }
LAB_0c44f842:
  iStack_34 = iStack_30;
  if (iStack_30 == 0) {
    puVar1[2] = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 **)(param_1 + 0x54) = puVar1;
  }
  else {
    FUN_0c0b6b5a(puVar1);
    FUN_0c0b66ba(uVar4,puVar1);
  }
  return iStack_34;
}


