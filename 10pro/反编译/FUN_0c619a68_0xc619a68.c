// FUN_0c619a68 @ 0xc619a68  (thumb)

void FUN_0c619a68(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined2 *puVar12;
  
  uVar2 = uRam2cb6519e;
  cVar1 = *param_2;
  if (cVar1 == '=') {
    if (0x3c < param_3) {
      puVar3 = param_1;
      pcVar7 = param_2 + 1;
      do {
        pcVar6 = pcVar7;
        puVar4 = puVar3;
        uVar10 = *(undefined4 *)(pcVar6 + 4);
        uVar8 = *(undefined4 *)(pcVar6 + 8);
        uVar9 = *(undefined4 *)(pcVar6 + 0xc);
        pcVar7 = pcVar6 + 0x10;
        *puVar4 = *(undefined4 *)pcVar6;
        puVar4[1] = uVar10;
        puVar4[2] = uVar8;
        puVar4[3] = uVar9;
        puVar3 = puVar4 + 4;
      } while (pcVar7 != param_2 + 0x31);
      uVar8 = *(undefined4 *)pcVar7;
      puVar4[5] = *(undefined4 *)(pcVar6 + 0x14);
      puVar4[4] = uVar8;
      cVar1 = pcVar6[0x1a];
      *(undefined2 *)(puVar4 + 6) = *(undefined2 *)(pcVar6 + 0x18);
      *(char *)((int)puVar4 + 0x1a) = cVar1;
      *(undefined1 *)((int)param_1 + 0x3b) = 0;
      return;
    }
LAB_0c619b50:
    func_0x0c4c8db0(param_1,param_2 + 1);
    return;
  }
  if (cVar1 == '@') {
    if (0x3c < param_3) {
      *(undefined2 *)param_1 = uRam2cb6519c;
      *(undefined1 *)((int)param_1 + 2) = uVar2;
      puVar3 = (undefined4 *)((int)param_1 + 3);
      pcVar7 = param_2 + (param_3 - 0x38);
      do {
        pcVar6 = pcVar7;
        puVar4 = puVar3;
        uVar10 = *(undefined4 *)(pcVar6 + 4);
        uVar8 = *(undefined4 *)(pcVar6 + 8);
        uVar9 = *(undefined4 *)(pcVar6 + 0xc);
        pcVar7 = pcVar6 + 0x10;
        *puVar4 = *(undefined4 *)pcVar6;
        puVar4[1] = uVar10;
        puVar4[2] = uVar8;
        puVar4[3] = uVar9;
        puVar3 = puVar4 + 4;
      } while (pcVar7 != param_2 + (param_3 - 0x38) + 0x30);
      uVar8 = *(undefined4 *)pcVar7;
      puVar4[5] = *(undefined4 *)(pcVar6 + 0x14);
      puVar4[4] = uVar8;
      *(char *)(puVar4 + 6) = pcVar6[0x18];
      return;
    }
    goto LAB_0c619b50;
  }
  iVar5 = FUN_0c130bb0(param_2,10,param_3,cVar1,param_4);
  uVar2 = uRam2cc05170;
  uVar8 = uRam2cc0516c;
  *param_1 = uRam2cc05168;
  param_1[1] = uVar8;
  *(undefined1 *)(param_1 + 2) = uVar2;
  iVar11 = (int)param_1 + 9;
  if (param_3 < 0x2d) {
    if (iVar5 == 0) {
      func_0x0c4c8db0(iVar11,param_2,param_3);
      puVar12 = (undefined2 *)(iVar11 + param_3);
      goto LAB_0c619afe;
    }
LAB_0c619ade:
    param_3 = iVar5 - (int)param_2;
  }
  else if (iVar5 != 0) goto LAB_0c619ade;
  if (0x2c < param_3) {
    param_3 = 0x2d;
  }
  func_0x0c4c8db0(iVar11,param_2,param_3);
  uVar2 = uRam2cb6519e;
  *(undefined2 *)(iVar11 + param_3) = uRam2cb6519c;
  puVar12 = (undefined2 *)(iVar11 + param_3 + 3);
  *(undefined1 *)(iVar11 + param_3 + 2) = uVar2;
LAB_0c619afe:
  uVar2 = uRam2cc05176;
  *puVar12 = uRam2cc05174;
  *(undefined1 *)(puVar12 + 1) = uVar2;
  return;
}


