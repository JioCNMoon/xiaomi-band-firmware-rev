// FUN_0c75aa00 @ 0xc75aa00  (thumb)

void FUN_0c75aa00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  char cStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = iRam2013c2d4;
  if (-1 < iRam2013c2a8 << 0x15) goto LAB_0c75aae2;
  if (iRam2013c2d4 == 0) {
    cStack_31 = '\0';
    goto LAB_0c75aae2;
  }
  bVar1 = *(byte *)(iRam2013c2d4 + 0xc);
  iVar6 = iRam2013c2d4;
  while ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar5 = *(int *)(iVar6 + -4);
    iVar3 = FUN_0c754bf4(param_3,iVar6);
    if (iVar3 != 0) {
      FUN_0c72af30(0x2013c2d4,iVar6);
      if (iVar2 == iVar6) {
        *(undefined1 *)(*(int *)(iVar2 + 0x10) + 3) = 3;
      }
      else {
        FUN_0c72a0f0(0x2cc82030,*(undefined4 *)(iVar6 + 0x10),iVar6);
        status_init(*(int *)(iVar6 + 0x10) + -4);
        status_init(iVar6 + -4);
      }
    }
    if (iVar5 == 0) break;
    iVar6 = iVar5;
    bVar1 = *(byte *)(iVar5 + 0xc);
  }
  cStack_31 = '\0';
  iVar6 = iRam2013c2d4;
  iVar3 = iRam2013c2d4;
  iVar5 = 0;
  if (iRam2013c2d4 == 0) {
LAB_0c75aa92:
    FUN_0c72ae18(0x2013c2d4,iVar2);
    uStack_30 = 0;
    uStack_2c = 0x1000000;
    FUN_0c764c78(&uStack_30,iVar2);
    FUN_0c7514dc(iVar2,1,0);
  }
  else {
    do {
      iVar4 = FUN_0c754bf4(param_3,iVar6);
      iVar8 = iVar5;
      if (iVar4 != 0) {
        if (cStack_31 == '\0') {
          iVar3 = *(int *)(iVar6 + 0x10);
        }
        else {
          iVar3 = FUN_0c72af8c(iVar6 + 0x10,2,1,&cStack_31);
        }
        if ((iVar3 != 0) &&
           ((iVar3 = iVar6, iVar4 == 1 || (iVar8 = iVar6, iVar3 = iVar5, iVar5 != 0)))) {
          if (iVar2 == iRam2013c2d4) goto LAB_0c75aabe;
          goto LAB_0c75aa92;
        }
      }
      iVar6 = *(int *)(iVar6 + -4);
      iVar5 = iVar8;
    } while (iVar6 != 0);
    iVar3 = iVar8;
    if (iRam2013c2d4 != iVar2) goto LAB_0c75aa92;
  }
  if (iVar3 != 0) {
LAB_0c75aabe:
    for (puVar7 = *(undefined2 **)(iVar3 + 0x10); puVar7 != (undefined2 *)0x0;
        puVar7 = *(undefined2 **)(puVar7 + -2)) {
      while (*(char *)((int)puVar7 + 3) == '\x03') {
        puVar7 = *(undefined2 **)(puVar7 + -2);
        if (puVar7 == (undefined2 *)0x0) {
          status_init(param_3);
          return;
        }
      }
      FUN_0c764d04(*puVar7);
      FUN_0c75a930(iVar3,puVar7,3);
    }
  }
LAB_0c75aae2:
  status_init(param_3);
  return;
}


