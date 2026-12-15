// FUN_0cb87cfc @ 0xcb87cfc  (thumb)

undefined4 FUN_0cb87cfc(uint *param_1,int param_2,undefined4 param_3)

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
  
  iVar1 = FUN_0cb5fd54(0x2014f7bc,0,6,param_1);
  if (iVar1 == 0) {
    return 3;
  }
  iVar2 = FUN_0cb5fbc8(0x2014f7bc,iVar1);
  if (iVar2 != 0) {
    uStack_34 = uStack_34 & 0xffffff00;
    puVar3 = (undefined1 *)FUN_0cb5fd54(iVar2 + 0x110,0,1,&uStack_34);
    if (puVar3 != (undefined1 *)0x0) goto LAB_0cb87d42;
  }
  puVar3 = (undefined1 *)FUN_0cb5fbec(0xc);
  iVar2 = FUN_0cbb5f3c(0x3c);
  *puVar3 = 0;
  *(int *)(puVar3 + 8) = iVar2;
  FUN_0cb5fc0c(iVar1 + 0x110,puVar3);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 1) = 1;
  }
  if (pcRam2014f7fc != (code *)0x0) {
    (*pcRam2014f7fc)(param_1,1);
  }
LAB_0cb87d42:
  puVar3 = *(undefined1 **)(puVar3 + 8);
  *(uint *)(puVar3 + 8) = *param_1;
  *(short *)(puVar3 + 0xc) = (short)param_1[1];
  uVar7 = *(undefined4 *)(iVar1 + 0x100);
  *puVar3 = (char)param_2;
  *(undefined4 *)(puVar3 + 0x10) = uVar7;
  pcVar8 = pcRam2014f7f8;
  if (param_2 == 1) {
    puVar5 = puVar3 + 0x15;
    pcVar8 = pcRam2014f7f4;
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
    FUN_0cb8510c(iVar1,0x831d0419,&uStack_34,10,0xcb87b25);
  }
  else {
    FUN_0cb61340(iVar1 + 7,*(char *)(iVar1 + 0x10e),puVar5,0x20,1);
    (*pcVar8)(puVar3 + 8);
    piVar4 = (int *)FUN_0cbb5f3c(4);
    *piVar4 = iVar1;
    uVar7 = FUN_0cb862a8(31000,&UNK_0cb87f8d,piVar4,0x2cd7353c);
    *(undefined4 *)(puVar3 + 4) = uVar7;
  }
  return 1;
}


