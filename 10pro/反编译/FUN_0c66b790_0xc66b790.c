// FUN_0c66b790 @ 0xc66b790  (thumb)

undefined4 FUN_0c66b790(char *param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  puVar1 = (undefined2 *)FUN_0c660614(param_2 + 0xc);
  if (puVar1 == (undefined2 *)0x0) {
    return 3;
  }
  if (param_2 == 0) {
    puVar1[3] = 0;
    *(char *)(puVar1 + 6) = (char)param_2;
    puVar1[2] = 1;
    *puVar1 = 0x4000;
    puVar1[1] = 4;
    *(undefined2 *)((int)puVar1 + 9) = 800;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
  }
  else {
    iVar6 = 0;
    uVar2 = 0;
    pcVar4 = param_1;
    do {
      while (*pcVar4 == -0x60) {
        iVar6 = iVar6 + 1;
        uVar2 = uVar2 + 1 & 0xff;
        pcVar4 = pcVar4 + 2;
        if (iVar6 == param_2) goto LAB_0c66b7c4;
      }
      iVar6 = iVar6 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar6 != param_2);
LAB_0c66b7c4:
    uVar2 = uVar2 + param_2;
    uVar3 = uVar2 & 0xff;
    puVar1[1] = (short)uVar3 + 4;
    *(char *)(puVar1 + 6) = (char)param_2;
    puVar1[2] = 1;
    *(undefined2 *)((int)puVar1 + 9) = 800;
    *puVar1 = 0x4000;
    puVar1[3] = 0;
    *(char *)((int)puVar1 + 0xb) = (char)uVar2 + '\x01';
    puVar10 = (undefined4 *)((int)puVar1 + 0xd);
    if (uVar3 != 0) {
      if ((uVar3 - 1 < 6) || ((uint)((int)puVar10 - (int)(param_1 + 1)) < 3)) {
        pcVar4 = (char *)(puVar1 + 6);
        pcVar8 = param_1;
        do {
          pcVar7 = pcVar8 + 1;
          pcVar4 = pcVar4 + 1;
          *pcVar4 = *pcVar8;
          pcVar8 = pcVar7;
        } while (pcVar7 != param_1 + uVar3);
      }
      else {
        uVar9 = uVar2 & 0xfc;
        puVar5 = puVar10;
        pcVar4 = param_1;
        do {
          pcVar8 = pcVar4 + 4;
          *puVar5 = *(undefined4 *)pcVar4;
          puVar5 = puVar5 + 1;
          pcVar4 = pcVar8;
        } while (pcVar8 != param_1 + uVar9);
        if (uVar3 != uVar9) {
          *(char *)((int)puVar10 + (uVar2 & 0xfc)) = param_1[uVar2 & 0xfc];
          if (uVar9 + 1 < uVar3) {
            *(char *)((int)puVar10 + uVar9 + 1) = param_1[uVar9 + 1];
            if (uVar9 + 2 < uVar3) {
              *(char *)((int)puVar10 + uVar9 + 2) = param_1[uVar9 + 2];
            }
          }
        }
      }
    }
  }
  FUN_0c66d788();
  return 0;
}


