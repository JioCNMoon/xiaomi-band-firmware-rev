// FUN_0c53e75c @ 0xc53e75c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c53e75c(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int aiStack_190 [2];
  undefined1 auStack_188 [4];
  undefined1 *puStack_184;
  undefined1 auStack_17c [4];
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined1 *puStack_164;
  
  FUN_0c130d20(6,0x2cbcd5f0,0x2cbcdc44,0x2cd2f9c8);
  if (*param_1 != '\0') {
    FUN_0c130d20(6,0x2cbcd61c,0x2cbcdc44,0x2cd2f9c8);
    return;
  }
  if (**(char **)(param_1 + 0x18) == '\x11') {
    if ((*(char **)(param_1 + 0x18))[1] == '\n') {
      if (iRam20119ce0 != 0) {
        iVar2 = *(int *)(iRam20119ce0 + 0x30);
        if (iVar2 == 0) {
          func_0x0c4c8980(auStack_178,0,0x150);
          puStack_164 = auStack_17c;
          auStack_178[0] = 0x130a11;
          uStack_170 = 0xb;
          uStack_168 = 0;
          FUN_0c9e5204(auStack_178,0,0);
        }
        else {
          uVar7 = 0;
          iVar3 = iVar2;
          do {
            iVar3 = *(int *)(iVar3 + 0x30);
            uVar7 = uVar7 + 1 & 0xff;
          } while (iVar3 != 0);
          iVar3 = -(uVar7 * 4 + 7 & 0xfffffff8);
          puVar5 = (undefined4 *)((int)aiStack_190 + iVar3 + 4);
          puStack_184 = auStack_188 + iVar3;
          iVar4 = 0;
          puVar6 = puVar5;
          do {
            uVar1 = screen_init(10);
            puVar6 = puVar6 + 1;
            *puVar6 = uVar1;
            FUN_0c130ab8(uVar1,iVar2,10);
            uVar1 = *puVar6;
            *(int *)((int)aiStack_190 + iVar3) = iVar4;
            *(undefined4 *)((int)aiStack_190 + iVar3 + 4) = uVar1;
            FUN_0c130d20(6,0x2cbcd678,0x2cbcdc44,0x2cd2f9c8);
            *(int *)((int)aiStack_190 + iVar3) = iVar2;
            FUN_0c130d20(6,0x2cbcd690,0x2cbcdc44,0x2cd2f9c8);
            iVar2 = *(int *)(iVar2 + 0x30);
            iVar4 = iVar4 + 1;
          } while (iVar2 != 0);
          func_0x0c4c8980(auStack_178,0,0x150);
          uStack_170 = 0xb;
          auStack_178[0] = 0x130a11;
          puStack_164 = puStack_184;
          uStack_168 = (undefined2)uVar7;
          FUN_0c9e5204(auStack_178,0,0);
          if (uVar7 != 0) {
            puVar6 = puVar5 + uVar7;
            do {
              puVar5 = puVar5 + 1;
              aod_alarm_cb(*puVar5);
              *puVar5 = 0;
            } while (puVar5 != puVar6);
          }
        }
      }
      return;
    }
  }
  else {
    FUN_0c124180(0x2cbcd638,0x3a4,0);
  }
  FUN_0c124180(0x2cbcd638,0x3a5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


