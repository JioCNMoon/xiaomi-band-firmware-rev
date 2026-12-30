// FUN_0c75ab70 @ 0xc75ab70  (thumb)

void FUN_0c75ab70(undefined4 param_1,char param_2,undefined4 *param_3)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  char acStack_29 [5];
  
  if (iRam2013c2a8 << 0x15 < 0) {
    acStack_29[0] = '\0';
    puVar9 = puRam2013c2d4;
    puVar5 = (undefined4 *)0x0;
    iVar6 = 0;
    if (puRam2013c2d4 != (undefined4 *)0x0) {
      do {
        iVar3 = FUN_0c754bf4(param_3,puVar9);
        puVar10 = puVar5;
        iVar12 = iVar6;
        if (iVar3 != 0) {
          if (acStack_29[0] == '\0') {
            iVar4 = puVar9[4];
          }
          else {
            iVar4 = FUN_0c72af8c(puVar9 + 4,2,1,acStack_29);
          }
          if ((iVar4 != 0) &&
             ((puVar11 = puVar9, iVar3 == 1 ||
              (puVar10 = puVar9, puVar11 = puVar5, iVar12 = iVar4, iVar4 = iVar6,
              puVar5 != (undefined4 *)0x0)))) goto LAB_0c75abde;
        }
        puVar9 = (undefined4 *)puVar9[-1];
        puVar5 = puVar10;
        iVar6 = iVar12;
      } while (puVar9 != (undefined4 *)0x0);
      puVar11 = puVar10;
      iVar4 = iVar12;
      puVar9 = puRam2013c2d4;
      if (puVar10 != (undefined4 *)0x0) {
LAB_0c75abde:
        if (param_2 == '\x01') {
          cVar1 = *(char *)(iVar4 + 3);
          pcVar2 = pcRam2013c218;
        }
        else {
          *(byte *)(puVar11 + 3) = *(byte *)(puVar11 + 3) | 2;
          cVar1 = *(char *)(iVar4 + 3);
          pcVar2 = pcRam2013c240;
        }
        if ((cVar1 == '\x02') && (pcVar2 != (code *)0x0)) {
          (*pcVar2)(puVar11);
        }
        goto LAB_0c75ab86;
      }
      for (; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[-1]) {
        if (-1 < (int)((uint)*(byte *)(puVar9 + 3) << 0x1d)) goto LAB_0c75ac1c;
      }
    }
    puVar9 = (undefined4 *)0x0;
LAB_0c75ac1c:
    puVar5 = (undefined4 *)FUN_0c72add4(0x20);
    uVar7 = param_3[1];
    *puVar5 = *param_3;
    puVar5[1] = uVar7;
    *(undefined2 *)(puVar5 + 2) = 0;
    if (param_2 == '\x01') {
      *(undefined1 *)(puVar5 + 3) = 5;
      FUN_0c72a0f0(0x2cc8206c,puVar5);
      FUN_0c72ae34(0x2013c2d4,puVar9,puVar5);
      iVar6 = FUN_0c72add4(8);
      uVar8 = 1;
      *(undefined2 *)(iVar6 + 4) = 1;
    }
    else {
      *(undefined1 *)(puVar5 + 3) = 7;
      FUN_0c72a0f0(0x2cc8206c,puVar5);
      FUN_0c72ae34(0x2013c2d4,puVar9,puVar5);
      iVar6 = FUN_0c72add4(8);
      uVar8 = 3;
      *(undefined2 *)(iVar6 + 4) = 1;
    }
    *(undefined2 *)(iVar6 + 4) = uVar8;
    *(undefined1 *)(iVar6 + 2) = 1;
    FUN_0c72a0f0(0x2cc8209c,iVar6,1,puVar5);
    FUN_0c72adf0(puVar5 + 4,iVar6);
    if (puRam2013c2d4 == puVar5) {
      FUN_0c75a3f0();
    }
  }
LAB_0c75ab86:
  status_init(param_3);
  return;
}


