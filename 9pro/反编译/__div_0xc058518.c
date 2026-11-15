// __div @ 0xc058518  (thumb)

void __div(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_30;
  char *pcStack_2c;
  
  iVar5 = 0;
  pbVar8 = (byte *)(param_1 + 0x1e79);
  pcStack_2c = (char *)0x200b598d;
  iVar6 = param_1;
  iVar7 = param_1;
  do {
    pbVar8 = pbVar8 + 1;
    uVar9 = (uint)*pbVar8;
    if ((uVar9 != 0) && (*(char *)(iVar7 + 0x35) != '\0')) {
      uVar10 = *(uint *)(param_1 + 0x150);
      iVar4 = *(int *)(param_1 + 0x154);
      iVar1 = func_0x0c486a24(uVar10 - *(uint *)(param_1 + 0x158),
                              (iVar4 - *(int *)(param_1 + 0x15c)) -
                              (uint)(uVar10 < *(uint *)(param_1 + 0x158)),uVar9,0);
      bVar2 = 0;
      uStack_30 = iVar1 * (uVar9 - 1);
      iVar3 = iVar6;
      do {
        bVar2 = bVar2 + 1;
        *(uint *)(iVar3 + 0x1a8) = uVar10 - uStack_30;
        *(uint *)(iVar3 + 0x1ac) = iVar4 - (uint)(uVar10 < uStack_30);
        uStack_30 = uStack_30 - iVar1;
        iVar3 = iVar3 + 0x18;
      } while (bVar2 < uVar9);
      iVar3 = iVar6;
      for (uVar9 = 0; uVar9 < *pbVar8; uVar9 = uVar9 + 1) {
        if ((char)(*pcStack_2c + '\x01') == '2') {
          *pcStack_2c = '\0';
          func_0x0c06b0e8(1,0x2c5dd551,iVar5,*(undefined4 *)(iVar3 + 0x1b0));
        }
        else {
          *pcStack_2c = *pcStack_2c + '\x01';
        }
        iVar3 = iVar3 + 0x18;
      }
      (**(code **)(iVar7 + 0x10))(*(undefined4 *)(iVar7 + 0x1c),iVar6 + 0x1a8,(uint)*pbVar8 * 0x18);
    }
    iVar5 = iVar5 + 1;
    pcStack_2c = pcStack_2c + 1;
    iVar7 = iVar7 + 0x38;
    iVar6 = iVar6 + 0x3c0;
  } while (iVar5 != 6);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x154);
  return;
}


