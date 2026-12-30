// FUN_0c614648 @ 0xc614648  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c614648(int param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  
  iVar10 = *(int *)(param_1 + 0x24);
  do {
    if ((iVar10 == 0) || (puVar11 = *(undefined8 **)(iVar10 + 8), puVar11 < param_2)) {
      return param_3;
    }
    if ((*(char *)(iVar10 + 6) != '\0') && (param_3 != -1)) {
      iVar6 = *(int *)(param_1 + 0x20);
      iVar8 = param_3;
      if (param_3 == 0) {
        iVar7 = *(int *)(param_1 + 0x10);
        puVar12 = *(undefined8 **)(param_1 + 0xc);
        puVar2 = (undefined8 *)FUN_0c61e830(param_1,puVar11,0x18);
        if ((*(byte *)(puVar2 + 1) & 0xf) == 0) {
          if ((*(byte *)(puVar11 + 1) != 1) && ((*(byte *)(puVar11 + 1) & 0xf) != 0)) {
            uVar3 = FUN_0c614418(param_1,puVar11,0x2cc04f00);
            iVar10 = FUN_0c6163cc(uVar3,10,0x54);
            *(undefined4 *)(iVar10 + 0x28) = 0;
            *(undefined4 *)(iVar10 + 0x2c) = 0;
            *(undefined4 *)(iVar10 + 0x30) = 0;
            *(undefined4 *)(iVar10 + 0x10) = 0;
            *(undefined4 *)(iVar10 + 0x38) = 0;
            *(undefined4 *)(iVar10 + 0x1c) = 0;
            *(undefined4 *)(iVar10 + 0x34) = 0;
            *(undefined4 *)(iVar10 + 0x14) = 0;
            *(undefined4 *)(iVar10 + 0x40) = 0;
            *(undefined4 *)(iVar10 + 0x18) = 0;
            *(undefined4 *)(iVar10 + 0x44) = 0;
            *(undefined4 *)(iVar10 + 0x24) = 0;
            *(undefined4 *)(iVar10 + 0x3c) = 0;
            *(undefined4 *)(iVar10 + 0xc) = 0;
            *(undefined2 *)(iVar10 + 6) = 0;
            *(undefined1 *)(iVar10 + 8) = 0;
            *(undefined4 *)(iVar10 + 0x48) = 0;
            *(undefined4 *)(iVar10 + 0x20) = 0;
            *(undefined4 *)(iVar10 + 0x4c) = 0;
            return iVar10;
          }
LAB_0c61473a:
          iVar4 = *(int *)(param_1 + 0x20);
          param_3 = iVar8;
        }
        else {
          *puVar12 = *puVar2;
          *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar2 + 1);
          puVar12[2] = *puVar11;
          *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar11 + 1);
          puVar12[4] = *(undefined8 *)(iVar7 + 0x38);
          *(undefined1 *)(puVar12 + 5) = *(undefined1 *)(iVar7 + 0x40);
          *(undefined8 **)(param_1 + 0xc) = puVar12 + 6;
          FUN_0c613014(param_1,puVar12,0);
          iVar4 = *(int *)(param_1 + 0x20);
        }
      }
      else {
        FUN_0c6122a4(param_1,param_3,puVar11 + 2);
        puVar12 = *(undefined8 **)(param_1 + 0xc);
        puVar2 = (undefined8 *)FUN_0c61e830(param_1,puVar11,0x18);
        if ((*(byte *)(puVar2 + 1) & 0xf) == 0) goto LAB_0c61473a;
        *puVar12 = *puVar2;
        *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar2 + 1);
        puVar12[2] = *puVar11;
        *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar11 + 1);
        puVar12[4] = puVar11[2];
        iVar7 = (int)puVar11 + (0x20 - iVar6);
        *(undefined1 *)(puVar12 + 5) = *(undefined1 *)(puVar11 + 3);
        *(undefined8 **)(param_1 + 0xc) = puVar12 + 6;
        iVar8 = FUN_0c613390(param_1,&UNK_0c6d4449,0,iVar7,0);
        if (iVar8 != 0) {
          if (param_3 == -2) goto LAB_0c61473a;
          FUN_0c61d160(param_1,0x2cc04f2c);
        }
        iVar4 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0xc) = iVar7 + iVar4;
      }
      param_2 = (undefined8 *)((int)param_2 + (iVar4 - iVar6));
    }
    iVar8 = *(int *)(iVar10 + 0x10);
    **(int **)(iVar10 + 0x14) = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
    }
    puVar5 = *(undefined4 **)(iVar10 + 8);
    uVar9 = (uint)*(byte *)(iVar10 + 5);
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar10 + 0x10) = *puVar5;
    *(undefined4 *)(iVar10 + 0x14) = uVar3;
    bVar13 = (*(byte *)(iVar10 + 5) & 0x18) == 0;
    bVar1 = *(byte *)(puVar5 + 2);
    if (bVar13) {
      uVar9 = uVar9 | 0x20;
    }
    *(byte *)(iVar10 + 0x18) = bVar1;
    if (bVar13) {
      *(char *)(iVar10 + 5) = (char)uVar9;
    }
    *(int *)(iVar10 + 8) = iVar10 + 0x10;
    if ((((int)((uint)bVar1 << 0x19) < 0) && ((int)(uVar9 << 0x1a) < 0)) &&
       ((*(byte *)(*(int *)(iVar10 + 0x10) + 5) & 0x18) != 0)) {
      FUN_0c616200(param_1,iVar10);
    }
    iVar10 = *(int *)(param_1 + 0x24);
  } while( true );
}


