// FUN_0c4bb018 @ 0xc4bb018  (thumb)

undefined4 * FUN_0c4bb018(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000000;
  char *pcStack_20;
  int *apiStack_1c [2];
  
  if ((in_stack_00000000 != (undefined4 *)0x0) && (in_stack_00000000[1] != 0)) {
    iVar2 = FUN_0c4bace0(param_1,*in_stack_00000000);
    if ((iVar2 != 0) && (*(byte *)(iVar2 + 0x38) < 5)) {
      pcStack_20 = (char *)FUN_0c9c1e5c(0x10);
      if (pcStack_20 != (char *)0x0) {
        pcStack_20[0] = '\0';
        pcStack_20[1] = '\0';
        pcStack_20[2] = '\0';
        pcStack_20[3] = '\0';
        pcStack_20[4] = '\0';
        pcStack_20[5] = '\0';
        pcStack_20[6] = '\0';
        pcStack_20[7] = '\0';
        pcStack_20[8] = '\0';
        pcStack_20[9] = '\0';
        pcStack_20[10] = '\0';
        pcStack_20[0xb] = '\0';
        pcStack_20[0xc] = '\0';
        pcStack_20[0xd] = '\0';
        pcStack_20[0xe] = '\0';
        pcStack_20[0xf] = '\0';
      }
      uVar3 = FUN_0c3a0a48(param_1,0x2cc39684);
      apiStack_1c[0] = (int *)FUN_0c9c1e5c(0x10);
      if (apiStack_1c[0] != (int *)0x0) {
        apiStack_1c[0][2] = (int)in_stack_00000000;
        apiStack_1c[0][3] = (int)&pcStack_20;
        *apiStack_1c[0] = 0x2cdb3d08;
        apiStack_1c[0][1] = iVar2;
      }
      FUN_0c4ede98(uVar3,apiStack_1c);
      piVar1 = apiStack_1c[0];
      apiStack_1c[0] = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      puVar4 = (undefined4 *)FUN_0c4ba874();
      uVar3 = FUN_0c3a05f8(0x14,0x36);
      if (*pcStack_20 == '\0') {
        uVar5 = FUN_0ca9d35c(*(undefined4 *)(pcStack_20 + 4));
        FUN_0ca468b8(uVar3,0x2cc37c98,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      }
      else if (*pcStack_20 == '\x01') {
        FUN_0ca468b8(uVar3,0x2cc1e340,pcStack_20[6],pcStack_20[5],pcStack_20[4],pcStack_20[7]);
      }
      *puVar4 = uVar3;
      *(bool *)(puVar4 + 1) = pcStack_20[0xc] == '\0' || pcStack_20[0xc] == '\x05';
      FUN_0c9c1eac(pcStack_20,0x10);
      return puVar4;
    }
    FUN_0c45f594(2,0x2cc1e324,0x2cc1e2e0);
  }
  return (undefined4 *)0x0;
}


