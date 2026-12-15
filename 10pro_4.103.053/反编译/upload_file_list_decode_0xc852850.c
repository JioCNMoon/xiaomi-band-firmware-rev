// upload_file_list_decode @ 0xc852850  (thumb)

void upload_file_list_decode(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  
  if (*param_1 != '\0') {
    FUN_0ca4ef40(3,0,0x2ccbd170,0x2ccbcb64,0x2cdf5ad4);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 == '\x11') {
    if (pcVar5[1] == '\r') {
      if (*(short *)(pcVar5 + 2) != 0x13) {
        FUN_0ca4ef40(3,0,0x2ccbd078,0x2ccbcb64,0x2cdf5ad4);
        return;
      }
      iVar1 = FUN_0c852500();
      if (iVar1 != 0) {
        uVar3 = (uint)*(ushort *)(pcVar5 + 0x10);
        if (uVar3 != 0) {
          puVar6 = (undefined4 *)(*(int *)(pcVar5 + 0x14) + -4);
          uVar4 = 0;
          do {
            while( true ) {
              puVar6 = puVar6 + 1;
              FUN_0ca4ef40(6,0,0x2ccbd1a4,0x2ccbcb64,0x2cdf5ad4,uVar4,*puVar6);
              (**(code **)(iVar1 + 0x14))(&uStack_1b8,*puVar6);
              iVar2 = func_0x0c597140(&uStack_1b8,*puVar6);
              if (iVar2 != 0) break;
              uStack_188 = uStack_1b8;
              uStack_184 = uStack_1b4;
              uStack_180 = uStack_1b0;
              uStack_17c = uStack_1ac;
              uStack_178 = uStack_1a8;
              uStack_174 = uStack_1a4;
              uStack_170 = uStack_1a0;
              uStack_16c = uStack_19c;
              uStack_168 = uStack_198;
              uStack_164 = uStack_194;
              uStack_160 = uStack_190;
              uStack_15c = uStack_18c;
              iVar2 = FUN_0c852500();
              if (iVar2 != 0) {
                (**(code **)(iVar2 + 8))
                          (uStack_188,uStack_184,uStack_180,uStack_17c,uStack_178,uStack_174,
                           uStack_170,uStack_16c,uStack_168,uStack_164,uStack_160,uStack_15c,1);
              }
              FUN_0ca4ef40(6,0,0x2ccbd1c0,0x2ccbcb64,0x2cdf5ad4,&uStack_1b8,(int)&uStack_1b0 + 2);
              uVar4 = uVar4 + 1;
              FUN_0c8f7474(0x3b0002,&uStack_1b8,1);
              if (uVar3 == uVar4) goto LAB_0c85295c;
            }
            uVar4 = uVar4 + 1;
          } while (uVar3 != uVar4);
        }
LAB_0c85295c:
        func_0x0c596e18(&uStack_188,0,0x160);
        uStack_188 = 0x130d11;
        uStack_180 = CONCAT22(uStack_180._2_2_,0xd);
        FUN_0c8ee6ac(&uStack_188,0);
        FUN_0c8f7474(0x3b0001,0,1);
        return;
      }
      goto LAB_0c8529de;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccbd030,0x104,0);
  }
  FUN_0ca3dfe4(0x2ccbd030,0x105,0);
LAB_0c8529de:
  FUN_0ca4ef40(3,0,0x2ccbd188,0x2ccbcb64,0x2cdf5ad4);
  return;
}


