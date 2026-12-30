// FUN_0c47025c @ 0xc47025c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c47025c(int param_1,undefined4 param_2,short param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr0;
  
  if (param_1 != 0) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x2c);
    uVar7 = (uint)(ushort)(param_3 + *(short *)(param_1 + 0x14));
    uVar9 = uVar7;
    if (uVar8 <= uVar7) {
      uVar9 = uVar8;
    }
    sVar2 = (short)uVar9;
    if (*(short *)(param_1 + 0x14) == 0) {
      if (uVar9 < uVar8) {
        *(undefined4 *)(param_1 + 0x18) = param_2;
        *(short *)(param_1 + 0x14) = sVar2;
        uVar3 = FUN_0c339864(0xf,0,&UNK_0c3bfc91,*(undefined4 *)(param_1 + 0xc));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2c) - sVar2;
        return;
      }
    }
    else {
      FUN_0c3398b8(*(undefined4 *)(param_1 + 0x10));
      param_2 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined2 *)(param_1 + 0x14) = 0;
    }
    uVar1 = *(undefined2 *)(param_1 + 0x26);
    puVar4 = (undefined2 *)FUN_0c30e73e(0xc);
    *puVar4 = uVar1;
    *(undefined4 *)(puVar4 + 4) = param_2;
    puVar4[1] = sVar2;
    iVar5 = FUN_0c323e7c(1,&UNK_0c3a1fc9,puVar4);
    if (iVar5 == 0) {
      *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar9;
      cVar6 = *(char *)(param_1 + 0x48) + -1;
      *(char *)(param_1 + 0x48) = cVar6;
      if (cVar6 == '\0') {
        FUN_0c469fb8(*(undefined4 *)(param_1 + 0xc));
      }
      if (uVar8 < uVar7) {
        FUN_0c064b8a(0x2c6fbbf7,0x261,0);
        coprocessor_load(0xc,in_cr0,extraout_r1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    else {
      iVar5 = FUN_0c3413d0(3);
      if (iVar5 != 0) {
        FUN_0c06b0e8(3,0x2c79a4ea,0x2c79b77f);
      }
      FUN_0c070790(param_2);
    }
  }
  return;
}


