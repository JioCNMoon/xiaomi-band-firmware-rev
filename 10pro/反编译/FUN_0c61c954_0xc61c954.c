// FUN_0c61c954 @ 0xc61c954  (thumb)

int FUN_0c61c954(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  int aiStack_a8 [14];
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_24;
  
  iVar2 = FUN_0c6144ac(param_1,1);
  piVar6 = *(int **)(param_1 + 0xc);
  *(undefined1 *)(piVar6 + 2) = 0x46;
  *piVar6 = iVar2;
  FUN_0c6126a4(param_1);
  uStack_30 = FUN_0c61dbe0(param_1);
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  *puVar4 = uStack_30;
  *(undefined1 *)(puVar4 + 2) = 0x45;
  FUN_0c6126a4(param_1);
  aiStack_a8[0] = FUN_0c6147f4(param_1);
  *(int *)(iVar2 + 0xc) = aiStack_a8[0];
  if (((int)((uint)*(byte *)(iVar2 + 5) << 0x1a) < 0) &&
     ((*(byte *)(aiStack_a8[0] + 5) & 0x18) != 0)) {
    FUN_0c616200(param_1,iVar2,aiStack_a8[0]);
  }
  iVar1 = aiStack_a8[0];
  uVar3 = FUN_0c61d7cc(param_1,param_5);
  *(undefined4 *)(iVar1 + 0x4c) = uVar3;
  if ((int)((uint)*(byte *)(aiStack_a8[0] + 5) << 0x1a) < 0) {
    if ((*(byte *)(*(int *)(aiStack_a8[0] + 0x4c) + 5) & 0x18) != 0) {
      FUN_0c616200(param_1,aiStack_a8[0]);
    }
  }
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  uStack_c0 = param_6;
  uStack_34 = param_3;
  iStack_2c = param_4;
  FUN_0c6186d0(param_1,auStack_70,param_2,*(undefined4 *)(aiStack_a8[0] + 0x4c));
  FUN_0c619b74(auStack_70,aiStack_a8,auStack_b8);
  *(undefined1 *)(aiStack_a8[0] + 7) = 1;
  uStack_c0 = 0;
  uStack_bc = 0;
  FUN_0c60db1c(aiStack_a8,0x51,0,0);
  piVar6 = (int *)FUN_0c619e10(aiStack_a8);
  *(undefined2 *)(piVar6 + 1) = 1;
  *(undefined1 *)((int)piVar6 + 6) = 0;
  *piVar6 = iStack_24;
  if (((int)((uint)*(byte *)(aiStack_a8[0] + 5) << 0x1a) < 0) &&
     ((*(byte *)(iStack_24 + 5) & 0x18) != 0)) {
    FUN_0c616200(uStack_3c);
  }
  FUN_0c618728(auStack_70);
  do {
    if (iStack_60 - 0x104U < 0x1e) {
      if ((int)((0x20020007U >> (iStack_60 - 0x104U & 0xff)) << 0x1f) < 0) goto LAB_0c61ca6a;
      if (iStack_60 == 0x112) {
        FUN_0c61a524(auStack_70);
LAB_0c61ca6a:
        if (iStack_60 == 0x121) {
          FUN_0c61a420();
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
          return iVar2;
        }
        uVar3 = 0xc61cacf;
        uStack_d0 = FUN_0c619dec(auStack_70);
        iVar1 = iRam00000012;
        uStack_cc = 1;
        uStack_d8 = 0x20020007;
        iStack_dc = param_1;
        iStack_d4 = iVar2;
        uStack_c8 = param_2;
        uStack_c4 = uVar3;
        iRam00000022 = FUN_0c6189a4(2,0x280,0);
        iVar2 = 0x10;
        iRam00000066 = 0x28;
        *(undefined1 *)(iRam00000022 + 8) = 0;
        do {
          iVar5 = iRam00000022 + iVar2;
          iVar2 = iVar2 + 0x10;
          *(undefined1 *)(iVar5 + 8) = 0;
        } while (iVar2 != 0x280);
        iRam0000001e = iRam00000022 + (iRam00000066 + 0xffffffb) * 0x10;
        iRam0000000e = iRam00000022;
        iRam00000036 = iRam00000022;
        uRam00000056 = 0x20000;
        uRam0000003e = 0;
        uRam00000042 = 0;
        uRam00000046 = 0;
        *(undefined1 *)(iRam00000022 + 8) = 0;
        iRam0000003a = iRam0000000e + 0x150;
        uRam00000016 = 0x36;
        iRam0000000e = iRam0000000e + 0x10;
        uVar3 = FUN_0c61dbe0(2);
        *(undefined1 *)(iVar1 + 0x30) = 0x45;
        *(undefined4 *)(iVar1 + 0x28) = uVar3;
        FUN_0c61e1d8(2,uVar3,2,0);
        auStack_f0[0] = 2;
        uStack_e8 = 0x48;
        FUN_0c61e548(2,uVar3,1,0,auStack_f0);
        auStack_f0[0] = FUN_0c61dbe0(2);
        uStack_e8 = 0x45;
        FUN_0c61e548(2,uVar3,2,0,auStack_f0);
        FUN_0c61d41c(2);
        FUN_0c61e7cc(2);
        iVar2 = FUN_0c616cd0(2);
        *(undefined1 *)(iVar1 + 0x40) = 0;
        *(undefined1 *)(iVar1 + 0x51) = 1;
        return iVar2;
      }
    }
    FUN_0c61a524(auStack_70);
  } while( true );
}


