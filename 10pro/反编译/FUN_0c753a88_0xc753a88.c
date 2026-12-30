// FUN_0c753a88 @ 0xc753a88  (thumb)

undefined4 FUN_0c753a88(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  uint uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  
  iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_1);
  if (iVar1 == 0) {
    return 3;
  }
  iVar2 = FUN_0c72abf0(0x2013c124,iVar1);
  if (iVar2 != 0) {
    uStack_34 = uStack_34 & 0xffffff00;
    puVar3 = (undefined1 *)FUN_0c72ad7c(iVar2 + 0x110,0,1,&uStack_34);
    if (puVar3 != (undefined1 *)0x0) goto LAB_0c753ace;
  }
  puVar3 = (undefined1 *)FUN_0c72ac14(0xc);
  iVar2 = ctrl_data_init(0x3c);
  *puVar3 = 0;
  *(int *)(puVar3 + 8) = iVar2;
  FUN_0c72ac34(iVar1 + 0x110,puVar3);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 1) = 1;
  }
  if (pcRam2013c164 != (code *)0x0) {
    (*pcRam2013c164)(param_1,1);
  }
LAB_0c753ace:
  puVar3 = *(undefined1 **)(puVar3 + 8);
  *(uint *)(puVar3 + 8) = *param_1;
  *(short *)(puVar3 + 0xc) = (short)param_1[1];
  uVar7 = *(undefined4 *)(iVar1 + 0x100);
  *puVar3 = (char)param_2;
  *(undefined4 *)(puVar3 + 0x10) = uVar7;
  pcVar8 = pcRam2013c160;
  if (param_2 == 1) {
    puVar5 = puVar3 + 0x15;
    pcVar8 = pcRam2013c15c;
  }
  else {
    puVar5 = puVar3 + 0x1c;
    if (param_2 == 2) {
      uVar6 = 0;
    }
    else {
      if (param_2 == 3) {
        uVar7 = 1;
      }
      uVar6 = (undefined1)uVar7;
      if (param_2 != 3) {
        uVar6 = 3;
      }
    }
    puVar3[0x14] = uVar6;
    *(undefined4 *)(puVar3 + 0x18) = param_3;
  }
  if (*(char *)(iVar1 + 0x10e) == '\0') {
    uStack_34 = *param_1;
    uStack_30 = (undefined2)param_1[1];
    uStack_2c = 0;
    uStack_2e = 2;
    FUN_0c750f6c(iVar1,0x831d0419,&uStack_34,10,&UNK_0c8138b9);
  }
  else {
    FUN_0c72c2f4(iVar1 + 7,*(char *)(iVar1 + 0x10e),puVar5,0x20,1);
    (*pcVar8)(puVar3 + 8);
    piVar4 = (int *)ctrl_data_init(4);
    *piVar4 = iVar1;
    uVar7 = FUN_0c7520e4(31000,&UNK_0c813d19,piVar4,0x2cc8160c);
    *(undefined4 *)(puVar3 + 4) = uVar7;
  }
  return 1;
}


