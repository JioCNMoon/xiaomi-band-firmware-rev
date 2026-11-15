// dotAll @ 0xc07a214  (thumb)

int dotAll(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,uint *param_6,
          uint *param_7)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  int aiStack_b4 [2];
  char cStack_a9;
  undefined4 uStack_a8;
  byte *pbStack_a4;
  byte *pbStack_a0;
  code *pcStack_9c;
  byte bStack_98;
  undefined1 auStack_97 [3];
  uint uStack_94;
  undefined1 *puStack_90;
  byte abStack_8c [100];
  undefined1 auStack_28 [4];
  
  pbStack_a0 = abStack_8c;
  uStack_a8 = *(undefined4 *)(param_5 + 0x1c);
  pcStack_9c = (code *)&UNK_0c0eceb5;
  aiStack_b4[0] = param_2;
  FUN_0c076d6a(uStack_a8,0x200b7928);
  piVar2 = (int *)FUN_0c0735ec(&uStack_a8);
  cStack_a9 = '\0';
  iVar3 = func_0x0c45aa64(aiStack_b4,param_3,param_4,&uStack_a8,*(undefined4 *)(param_5 + 4),param_6
                          ,&cStack_a9,piVar2,&pbStack_a0,&pbStack_a4,auStack_28);
  if (iVar3 != 0) {
    bVar11 = ((byte)*param_7 & 1) != 0;
    if (bVar11) {
      *(undefined1 *)param_7[2] = 0;
    }
    else {
      *(ushort *)param_7 = (byte)*param_7 & 1;
    }
    if (bVar11) {
      param_7[1] = 0;
    }
    if (cStack_a9 != '\0') {
      uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x2d);
      lineNumber(param_7,uVar4);
    }
    uVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x30);
    pbVar6 = pbStack_a0;
    do {
      pbVar10 = pbVar6;
      if (pbStack_a4 + -1 <= pbVar10) break;
      pbVar6 = pbVar10 + 1;
    } while (*pbVar10 == uVar5);
    bVar1 = (byte)*param_7;
    if ((bVar1 & 1) == 0) {
      iVar3 = 10;
      uVar5 = (uint)(bVar1 >> 1);
    }
    else {
      uVar5 = param_7[1];
      iVar3 = (*param_7 & 0xfffffffe) - 1;
    }
    uVar9 = (int)pbStack_a4 - (int)pbVar10;
    if (uVar9 != 0) {
      if ((bVar1 & 1) == 0) {
        pbVar6 = (byte *)((int)param_7 + 1);
      }
      else {
        pbVar6 = (byte *)param_7[2];
      }
      if ((pbVar10 < pbVar6) || (pbVar6 + uVar5 <= pbVar10)) {
        uVar8 = uVar9 + uVar5;
        if (iVar3 - uVar5 < uVar9) {
          func_0x0c45d878(param_7,iVar3,uVar8 - iVar3,uVar5,uVar5);
        }
        if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
          pbVar6 = (byte *)param_7[2];
        }
        else {
          pbVar6 = (byte *)((int)param_7 + 1);
        }
        pbVar7 = pbVar6 + uVar5;
        for (; pbStack_a4 != pbVar10; pbVar10 = pbVar10 + 1) {
          *pbVar7 = *pbVar10;
          pbVar7 = pbVar7 + 1;
        }
        (pbVar6 + uVar5)[uVar9] = 0;
        bVar11 = -1 < (int)((uint)(byte)*param_7 << 0x1f);
        if (bVar11) {
          uVar8 = uVar8 * 2;
        }
        if (bVar11) {
          *(byte *)param_7 = (byte)uVar8;
        }
        else {
          param_7[1] = uVar8;
        }
      }
      else {
        getOwnPropertyDescriptors(&bStack_98,pbVar10,pbStack_a4);
        if (-1 < (int)((uint)bStack_98 << 0x1f)) {
          uStack_94 = (uint)(bStack_98 >> 1);
          puStack_90 = auStack_97;
        }
        getMonth(param_7,puStack_90,uStack_94);
        encodeURI(&bStack_98);
      }
    }
  }
  if ((aiStack_b4[0] != 0) && (iVar3 = FUN_0c0769d6(), iVar3 == -1)) {
    aiStack_b4[0] = 0;
  }
  bVar11 = aiStack_b4[0] == 0;
  if ((param_3 == 0) || (iVar3 = FUN_0c0769d6(param_3), iVar3 == -1)) {
    param_3 = 0;
  }
  iVar3 = aiStack_b4[0];
  if ((param_3 == 0) == bVar11) {
    *param_6 = *param_6 | 2;
  }
  FUN_0c06f082(&uStack_a8);
  if (pbStack_a0 != (byte *)0x0) {
    (*pcStack_9c)();
  }
  return iVar3;
}


