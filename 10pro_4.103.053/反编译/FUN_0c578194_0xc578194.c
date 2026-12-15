// FUN_0c578194 @ 0xc578194  (thumb)

char FUN_0c578194(int param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iStack_28;
  short sStack_24;
  
  iVar5 = FUN_0c9164f4(param_2);
  if (iVar5 != 0) {
    puVar10 = *(undefined4 **)(param_1 + 4);
    if ((uint)param_2[2] < *(uint *)(param_1 + 0x28)) {
      *(int *)(param_1 + 0x28) = param_2[2];
    }
    if (*(uint *)(param_1 + 0x2c) < (uint)param_2[3]) {
      *(int *)(param_1 + 0x2c) = param_2[3];
    }
    uVar3 = *(undefined1 *)((int)param_2 + 0x13);
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = uVar3;
    puVar4 = (undefined4 *)*puVar10;
    do {
      while( true ) {
        puVar9 = puVar4;
        if ((undefined4 *)puVar10[1] == puVar9) {
          return '\0';
        }
        pcVar7 = (char *)*puVar9;
        puVar4 = puVar9 + 1;
        if (pcVar7 != (char *)0x0) break;
        FUN_0ca4ef40(3,0,0x2cc3342c,0x2cc331a8);
        puVar10 = *(undefined4 **)(param_1 + 4);
      }
      iStack_28 = *(int *)(pcVar7 + 0x14);
      sStack_24 = (short)*pcVar7 + (short)pcVar7[2];
    } while (*(int *)(pcVar7 + 0x10) != param_2[2]);
    cVar8 = pcVar7[0x1a];
    if (cVar8 == '\0') {
      FUN_0ca4ef40(6,0,0x2cc33440,0x2cc331a8,*(int *)(pcVar7 + 0x10),iStack_28);
      puVar10 = *(undefined4 **)(param_1 + 4);
    }
    else if ((*(char *)((int)param_2 + 0x12) == pcVar7[0x26]) &&
            (*(char *)((int)param_2 + 0x155) == pcVar7[0x24])) {
      cVar8 = '\0';
    }
    else if (iStack_28 == param_2[3]) {
      iVar5 = FUN_0c565ba8(&iStack_28);
      if ((iVar5 == *param_2) && ((int)sStack_24 == (int)*(char *)((int)param_2 + 0x13))) {
        cVar1 = pcVar7[0x26];
        *(char *)((int)param_2 + 0x12) = cVar1;
        cVar2 = pcVar7[0x24];
        *(char *)((int)param_2 + 0x155) = cVar2;
        FUN_0ca4ef40(6,0,0x2cc33488,0x2cc331a8,cVar1,cVar2);
        pcVar6 = *(char **)(param_1 + 8);
        cVar1 = pcVar7[0x26];
        cVar2 = pcVar7[0x24];
        if ((*pcVar6 == '\0') || (*(uint *)(pcVar6 + 4) < (uint)param_2[2])) {
          *(int *)(pcVar6 + 4) = param_2[2];
          pcVar6[8] = cVar1;
          pcVar6[9] = cVar2;
          *pcVar6 = '\x01';
          puVar10 = *(undefined4 **)(param_1 + 4);
        }
        else {
          puVar10 = *(undefined4 **)(param_1 + 4);
          cVar8 = *pcVar6;
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc334a8,0x2cc331a8,param_2[2],param_2[3],
                     (int)*(char *)((int)param_2 + 0x13),(int)sStack_24);
        puVar10 = *(undefined4 **)(param_1 + 4);
        cVar8 = '\0';
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc3345c,0x2cc331a8,param_2[3],iStack_28);
      puVar10 = *(undefined4 **)(param_1 + 4);
      cVar8 = '\0';
    }
    if (puVar9 != (undefined4 *)puVar10[1]) {
      iVar5 = (int)puVar10[1] - (int)(puVar9 + 1);
      if (iVar5 != 0) {
        func_0x0c595c58(puVar9,puVar9 + 1,iVar5);
      }
      puVar10[1] = iVar5 + (int)puVar9;
      FUN_0ca4ef40(6,0,0x2cc334d4,0x2cc331a8,param_2[2],param_2[3],
                   *(undefined1 *)((int)param_2 + 0x12));
      return cVar8;
    }
  }
  return '\0';
}


