// finish_state_handle_event @ 0xc051670  (thumb)

void finish_state_handle_event(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_30;
  char *pcStack_2c;
  
  iVar7 = 0;
  iVar3 = *(int *)(param_1 + 0xf0);
  iVar5 = *(int *)(param_1 + 0x100);
  pbVar10 = (byte *)(param_1 + 0x1071);
  pcStack_2c = (char *)0x200b487d;
  iVar8 = param_1;
  iVar9 = param_1;
  do {
    pbVar10 = pbVar10 + 1;
    uVar11 = (uint)*pbVar10;
    if ((uVar11 != 0) && (*(char *)(iVar9 + 0x35) != '\0')) {
      uVar12 = *(uint *)(param_1 + 0xf0);
      iVar6 = *(int *)(param_1 + 0xf4);
      iVar1 = func_0x0c486a24(uVar12 - *(uint *)(param_1 + 0xf8),
                              (iVar6 - *(int *)(param_1 + 0xfc)) -
                              (uint)(uVar12 < *(uint *)(param_1 + 0xf8)),uVar11,0);
      bVar2 = 0;
      uStack_30 = iVar1 * (uVar11 - 1);
      iVar4 = iVar8;
      do {
        bVar2 = bVar2 + 1;
        *(uint *)(iVar4 + 0x150) = uVar12 - uStack_30;
        *(uint *)(iVar4 + 0x154) = iVar6 - (uint)(uVar12 < uStack_30);
        uStack_30 = uStack_30 - iVar1;
        iVar4 = iVar4 + 0x18;
      } while (bVar2 < uVar11);
      iVar4 = iVar8;
      for (uVar11 = 0; uVar11 < *pbVar10; uVar11 = uVar11 + 1) {
        if ((char)(*pcStack_2c + '\x01') == '2') {
          *pcStack_2c = '\0';
          func_0x0c06b0e8(1,0x2c5dc07f,iVar7,*(undefined4 *)(iVar4 + 0x158));
        }
        else {
          *pcStack_2c = *pcStack_2c + '\x01';
        }
        iVar4 = iVar4 + 0x18;
      }
      (**(code **)(iVar9 + 0x10))(*(undefined4 *)(iVar9 + 0x1c),iVar8 + 0x150,(uint)*pbVar10 * 0x18)
      ;
    }
    iVar7 = iVar7 + 1;
    pcStack_2c = pcStack_2c + 1;
    iVar9 = iVar9 + 0x3c;
    iVar8 = iVar8 + 0x3c0;
  } while (iVar7 != 4);
  if (*(int *)(param_1 + 0x1054) + 30000U < (uint)(iVar3 - iVar5)) {
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf4);
  }
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xf4);
  return;
}


