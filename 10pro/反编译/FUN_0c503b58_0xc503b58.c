// FUN_0c503b58 @ 0xc503b58  (thumb)

void FUN_0c503b58(int param_1)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  
  pcVar6 = *(char **)(param_1 + 0x18);
  if (pcVar6 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb8d060,0x2cbbfc40,0x2cd2c284);
  }
  else if (*(int *)(param_1 + 4) == 0x2cd113cc) {
    if (*pcVar6 == '\0') {
      if ((byte)pcVar6[1] < 0xb) {
        puVar2 = (undefined2 *)func_0x0c4c7a40(0xaf4);
        if (puVar2 != (undefined2 *)0x0) {
          FUN_0c130d20(6,0x2cbbfc70,0x2cb7aa24,0x2cd2c284,pcVar6[1]);
          func_0x0c4c9520(puVar2,0,0xaf4);
          if (pcVar6[1] != '\0') {
            *puVar2 = 0;
            if (pcVar6[1] != '\0') {
              iVar8 = 4;
              iVar7 = 1;
              do {
                *puVar2 = (short)iVar7;
                puVar9 = (undefined4 *)((int)puVar2 + iVar8);
                pcVar10 = pcVar6 + iVar8;
                uVar3 = *(undefined4 *)(pcVar10 + 4);
                uVar4 = *(undefined4 *)(pcVar10 + 8);
                uVar5 = *(undefined4 *)(pcVar10 + 0xc);
                *puVar9 = *(undefined4 *)pcVar10;
                puVar9[1] = uVar3;
                puVar9[2] = uVar4;
                puVar9[3] = uVar5;
                uVar3 = *(undefined4 *)(pcVar10 + 0x14);
                uVar4 = *(undefined4 *)(pcVar10 + 0x18);
                puVar9[4] = *(undefined4 *)(pcVar10 + 0x10);
                puVar9[5] = uVar3;
                puVar9[6] = uVar4;
                iVar8 = iVar8 + 0x1c;
                bVar1 = iVar7 < (int)(uint)(byte)pcVar6[1];
                iVar7 = iVar7 + 1;
              } while (bVar1);
            }
          }
          system_vibrator_onUnregister(puVar2);
          func_0x0c4c7aa8(puVar2);
        }
      }
      else {
        FUN_0c130d20(4,0x2cbbfc4c,0x2cb7aa24,0x2cd2c284);
      }
    }
  }
  return;
}


