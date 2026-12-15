// FUN_0ca49e98 @ 0xca49e98  (thumb)

void FUN_0ca49e98(uint *param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined8 uVar6;
  undefined3 uStack_1c;
  undefined1 auStack_19 [8];
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  if ((param_1 == (uint *)0x0) || (uVar1 = param_1[6], (int)uVar1 < 0)) {
    cVar5 = '\0';
    uVar6 = FUN_0ca3dfe4(0x2ccfd440,0x34,0);
    puVar4 = (undefined8 *)uVar6;
    if (cVar5 == '\0') {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0xca49e99;
      *(undefined4 *)((int)puVar4 + 0xc) = 0xca49e3d;
      *(undefined **)((int)puVar4 + 0x14) = &UNK_0ca4a355;
      *(undefined4 *)(puVar4 + 2) = 0xca49e05;
      *(int *)(puVar4 + 3) = (int)((ulonglong)uVar6 >> 0x20);
      return;
    }
    cVar5 = '\0';
    puVar4 = (undefined8 *)FUN_0ca3dfe4(0x2ccfd470,0x28,puVar4);
    if (cVar5 == '\0') {
      *puVar4 = 0;
      *(undefined **)(puVar4 + 1) = &UNK_0ca49f61;
      *(undefined **)((int)puVar4 + 0xc) = &UNK_0ca49f39;
      *(undefined **)((int)puVar4 + 0x14) = &UNK_0ca4a345;
      return;
    }
    auStack_19[0] = param_4;
    FUN_0ca49fbc(puVar4,auStack_19,1);
    return;
  }
  do {
    iVar2 = FUN_0ca2a76c(uVar1,auStack_11,1);
    if (iVar2 == 1) {
LAB_0ca49ed2:
      uVar1 = *param_1;
      *param_1 = uVar1 + 1;
      param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
      return;
    }
    piVar3 = (int *)FUN_0ca40254();
    if (*piVar3 < 1) {
      FUN_0ca3dfe4(0x2ccfd440,0x49,0);
      goto LAB_0ca49ed2;
    }
    if (*piVar3 != 4) {
      return;
    }
    uVar1 = param_1[6];
  } while( true );
}


