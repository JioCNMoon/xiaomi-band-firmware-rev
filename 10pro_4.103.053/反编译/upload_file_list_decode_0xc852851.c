// upload_file_list_decode @ 0xc852851  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void upload_file_list_decode(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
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
    func_0x0ca4ef40(3,0,_DAT_0c852a10,_DAT_0c8529f0,_DAT_0c852a08);
    return;
  }
  pcVar7 = *(char **)(param_1 + 0x114);
  if (*pcVar7 == '\x11') {
    if (pcVar7[1] == '\r') {
      if (*(short *)(pcVar7 + 2) != 0x13) {
        func_0x0ca4ef40(3,0,_DAT_0c852a0c,_DAT_0c8529f0,_DAT_0c852a08);
        return;
      }
      iVar3 = func_0x0c852500();
      uVar2 = _DAT_0c852a08;
      uVar1 = _DAT_0c8529f0;
      if (iVar3 != 0) {
        uVar5 = (uint)*(ushort *)(pcVar7 + 0x10);
        if (uVar5 != 0) {
          puVar8 = (undefined4 *)(*(int *)(pcVar7 + 0x14) + -4);
          uVar6 = 0;
          do {
            while( true ) {
              puVar8 = puVar8 + 1;
              func_0x0ca4ef40(6,0,_DAT_0c8529f4,uVar1,uVar2,uVar6,*puVar8);
              (**(code **)(iVar3 + 0x14))(&uStack_1b8,*puVar8);
              iVar4 = func_0x0c597140(&uStack_1b8,*puVar8);
              if (iVar4 != 0) break;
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
              iVar4 = func_0x0c852500();
              if (iVar4 != 0) {
                (**(code **)(iVar4 + 8))
                          (uStack_188,uStack_184,uStack_180,uStack_17c,uStack_178,uStack_174,
                           uStack_170,uStack_16c,uStack_168,uStack_164,uStack_160,uStack_15c,1);
              }
              func_0x0ca4ef40(6,0,_DAT_0c8529f8,uVar1,uVar2,&uStack_1b8,(int)&uStack_1b0 + 2);
              uVar6 = uVar6 + 1;
              func_0x0c8f7474(_DAT_0c8529fc,&uStack_1b8,1);
              if (uVar5 == uVar6) goto LAB_0c85295c;
            }
            uVar6 = uVar6 + 1;
          } while (uVar5 != uVar6);
        }
LAB_0c85295c:
        func_0x0c596e18(&uStack_188,0,0x160);
        uStack_188 = _DAT_0c852a00;
        uStack_180 = CONCAT22(uStack_180._2_2_,0xd);
        func_0x0c8ee6ac(&uStack_188,0);
        func_0x0c8f7474(_DAT_0c852a04,0,1);
        return;
      }
      goto LAB_0c8529de;
    }
  }
  else {
    func_0x0ca3dfe4(_DAT_0c852a14,0x104,0);
  }
  func_0x0ca3dfe4(_DAT_0c852a14,0x105,0);
LAB_0c8529de:
  func_0x0ca4ef40(3,0,_DAT_0c852a18,_DAT_0c8529f0,_DAT_0c852a08);
  return;
}


