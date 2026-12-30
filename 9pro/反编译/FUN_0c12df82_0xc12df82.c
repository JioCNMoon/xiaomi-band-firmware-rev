// FUN_0c12df82 @ 0xc12df82  (thumb)

undefined4 FUN_0c12df82(int param_1,int *param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  
  *param_2 = param_4;
  *param_3 = param_4;
  uVar1 = func_0x0c434888();
  if ((uVar1 == 0) || ((uVar1 & 3) != 0)) {
LAB_0c12dfbc:
    uVar3 = 0x3d;
  }
  else {
    iVar2 = FUN_0c0667a4(param_1,0x3d);
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      if (*(char *)(iVar2 + 1) == '=') {
        iVar6 = 2;
      }
      else {
        iVar6 = 1;
      }
      if (iVar2 + iVar6 != param_1 + uVar1) goto LAB_0c12dfbc;
    }
    iVar6 = (uVar1 >> 2) * 3 - iVar6;
    puVar4 = (undefined1 *)(*pcRam200a19d0)(iVar6 + 1);
    if (puVar4 == (undefined1 *)0x0) {
      uVar3 = 0x1b;
    }
    else {
      iVar2 = param_1 + (uVar1 >> 2) * 4;
      puVar10 = puVar4;
      for (; param_1 != iVar2; param_1 = param_1 + 4) {
        iVar8 = 0;
        iVar9 = 0;
        pcVar7 = (char *)(param_1 + -1);
        do {
          pcVar7 = pcVar7 + 1;
          if (*pcVar7 == '=') {
            iVar9 = iVar9 << 6;
            iVar8 = iVar8 + 1;
          }
          else {
            iVar5 = FUN_0c0667a4(0x2c6566b9);
            if (iVar5 == 0) goto LAB_0c12e03e;
            iVar9 = iVar5 + -0x2c6566b9 + iVar9 * 0x40;
          }
        } while ((char *)(param_1 + 3) != pcVar7);
        if (iVar8 == 0) {
          puVar10[2] = (char)iVar9;
LAB_0c12e028:
          puVar10[1] = (char)((uint)iVar9 >> 8);
        }
        else if (iVar8 == 1) goto LAB_0c12e028;
        *puVar10 = (char)((uint)iVar9 >> 0x10);
        if (3 - iVar8 == 0) {
LAB_0c12e03e:
          (*pcRam200a19cc)(puVar4);
          goto LAB_0c12dfbc;
        }
        puVar10 = puVar10 + (3 - iVar8);
      }
      uVar3 = 0;
      *puVar10 = 0;
      *param_2 = (int)puVar4;
      *param_3 = iVar6;
    }
  }
  return uVar3;
}


