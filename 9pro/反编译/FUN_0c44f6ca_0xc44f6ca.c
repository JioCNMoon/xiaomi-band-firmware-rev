// FUN_0c44f6ca @ 0xc44f6ca  (thumb)

char * FUN_0c44f6ca(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  pcVar2 = (char *)lv_chart_get_point_pos_by_id
                             (param_1,(*(ushort *)(param_3 + 8) >> 1) + 1,aiStack_2c);
  if (aiStack_2c[0] == 0) {
    aiStack_2c[0] = FUN_0c0b61a8(param_2,*(undefined4 *)(param_3 + 0xc));
    if ((aiStack_2c[0] == 0) &&
       (aiStack_2c[0] = FUN_0c0b6cf8(param_2,*(undefined2 *)(param_3 + 8)), aiStack_2c[0] == 0)) {
      pcVar5 = pcVar2;
      pcVar1 = *(char **)(param_2 + 0x20);
      for (uVar4 = (uint)(*(ushort *)(param_3 + 8) >> 1); uVar4 != 0; uVar4 = uVar4 - 1) {
        if ((*pcVar1 != '\0') || (iVar3 = (*param_4)((int)pcVar1[1]), iVar3 == 0))
        goto LAB_0c44f744;
        *pcVar5 = pcVar1[1];
        pcVar5 = pcVar5 + 1;
        pcVar1 = pcVar1 + 2;
      }
      *pcVar5 = '\0';
LAB_0c44f744:
      FUN_0c0b6dca(param_2);
      if (uVar4 == 0) {
        return pcVar2;
      }
    }
    FUN_0c0b66ba(param_1,pcVar2);
    *(undefined2 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    FUN_0c0b66ba(param_1,*(undefined4 *)(param_3 + 0x10));
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return (char *)0x0;
}


