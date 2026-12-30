// FUN_0c093c94 @ 0xc093c94  (thumb)

void FUN_0c093c94(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_1e8;
  undefined1 auStack_1d8 [16];
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b8 [48];
  float fStack_188;
  float fStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_124 [44];
  int iStack_f8;
  undefined1 auStack_d8 [180];
  
  if (2 < *(byte *)(param_2 + 0x4c)) {
    FUN_0c07fdc8(auStack_1d8,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,
                 *(undefined4 *)(param_2 + 0x2c),*(undefined2 *)(param_2 + 0x30),
                 *(undefined2 *)(param_2 + 0x34),param_2 + 0x40);
    FUN_0c0a77f0(auStack_1d8,*param_3,param_3[1]);
    iVar2 = FUN_0c0a7814(&iStack_1c8,auStack_1d8,*(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      bVar1 = FUN_0c09bc48();
      iVar2 = FUN_0c09ba14(auStack_d8,auStack_124,*(undefined4 *)(param_2 + 0x1c),param_4,bVar1 ^ 1)
      ;
      if (iVar2 != 0) {
        uVar3 = FUN_0c09b8c0(auStack_d8,param_2);
        uVar4 = FUN_0c09bbe0(*(byte *)(param_2 + 0x4d) & 0xf,*(ushort *)(iStack_f8 + 2) & 1);
        func_0x0c0c7bb8(auStack_1b8);
        FUN_0c09b7e4(auStack_1b8,*param_3,param_3[1],param_2);
        fStack_188 = *(float *)(param_1 + 0xe8);
        fStack_184 = *(float *)(param_1 + 0xec);
        uStack_180 = *(undefined4 *)(param_1 + 0xf0);
        fStack_17c = *(float *)(param_1 + 0xf4);
        fStack_178 = *(float *)(param_1 + 0xf8);
        uStack_174 = *(undefined4 *)(param_1 + 0xfc);
        fStack_170 = *(float *)(param_1 + 0x100);
        fStack_16c = *(float *)(param_1 + 0x104);
        fStack_168 = *(float *)(param_1 + 0x108);
        uStack_164 = *(undefined4 *)(param_1 + 0x10c);
        uStack_160 = *(undefined4 *)(param_1 + 0x110);
        uStack_15c = *(undefined4 *)(param_1 + 0x114);
        FUN_0c09bc68(&fStack_188,auStack_1b8);
        if (((((fStack_188 == 1.0) || (fStack_188 == -1.0)) && (fStack_184 == 0.0)) &&
            (fStack_17c == 0.0)) &&
           (((fStack_178 == 1.0 || (fStack_178 == -1.0)) &&
            ((fStack_170 == 0.0 && ((fStack_16c == 0.0 && (fStack_168 == 1.0)))))))) {
          iVar2 = 0;
          uStack_1e8 = 0;
          iVar8 = iVar2;
        }
        else {
          uStack_1e8 = 0x2000;
          iVar8 = 0x2000;
        }
        if (*(int *)(param_2 + 0x50) != 0) {
          FUN_0c09c0b8();
        }
        iVar5 = FUN_0c0a7bb4(auStack_1d8,*(undefined4 *)(param_1 + 8),0);
        if ((iVar5 == 0) || (0 < *(int *)(param_2 + 0x6c))) {
          uVar6 = FUN_0c097d60(param_1,3);
          if ((iVar2 == 0) && (*(int *)(param_2 + 0x6c) == 0)) {
            FUN_0c098e70((float)(longlong)iStack_1c8,(float)(longlong)iStack_1c4,
                         (float)(longlong)((iStack_1c0 - iStack_1c8) + 1),
                         (float)(longlong)((iStack_1bc - iStack_1c4) + 1),0);
          }
          else {
            FUN_0c097efc(uVar6,auStack_1b8);
            FUN_0c098e70(0,0,(float)(longlong)((param_3[2] - *param_3) + 1),
                         (float)(longlong)((param_3[3] - param_3[1]) + 1),
                         (float)(longlong)*(int *)(param_2 + 0x6c),uVar6);
            FUN_0c097efc(uVar6,0);
          }
          FUN_0c097e90(uVar6,&iStack_1c8);
          FUN_0c098a78(uVar6);
          fStack_158 = *(float *)(param_1 + 0xe8);
          uStack_154 = *(undefined4 *)(param_1 + 0xec);
          iStack_150 = *(int *)(param_1 + 0xf0);
          iStack_14c = *(int *)(param_1 + 0xf4);
          uStack_148 = *(undefined4 *)(param_1 + 0xf8);
          uStack_144 = *(undefined4 *)(param_1 + 0xfc);
          uStack_140 = *(undefined4 *)(param_1 + 0x100);
          uStack_13c = *(undefined4 *)(param_1 + 0x104);
          uStack_138 = *(undefined4 *)(param_1 + 0x108);
          uStack_134 = *(undefined4 *)(param_1 + 0x10c);
          uStack_130 = *(undefined4 *)(param_1 + 0x110);
          uStack_12c = *(undefined4 *)(param_1 + 0x114);
          uVar7 = FUN_0c097e68(uVar6);
          iVar2 = func_0x0c0c7f00(param_1 + 0x38,uVar7,0x1900,&fStack_158,auStack_d8,&fStack_188,
                                  uVar4,0x1d00,0,uVar3,iVar8);
          if (iVar2 != 0) {
            FUN_0c0a9fa0(3,0x2cb356a8,0xe8,0x2cce0b04,0x2cb356ec,iVar2);
            FUN_0c09a7c8(iVar2);
            FUN_0c09b05c(param_1 + 0x38);
            FUN_0c09ae28(uVar7);
            FUN_0c0a9fa0(3,0x2cb356a8,0xf8,0x2cce0b04,0x2cb35790,0x1900);
            FUN_0c09b128(&fStack_158);
            FUN_0c09b05c(auStack_d8);
            FUN_0c09b128(&fStack_188);
            FUN_0c0a9fa0(3,0x2cb356a8,0xfc,0x2cce0b04,0x2cb357a4,uVar4);
            FUN_0c0a9fa0(3,0x2cb356a8,0xfd,0x2cce0b04,0x2cb357b4,0x1d00);
            FUN_0c09b194(0);
            FUN_0c09b194(uVar3);
            FUN_0c0a9fa0(3,0x2cb356a8,0x100,0x2cce0b04,0x2cb357c8,uStack_1e8);
          }
          FUN_0c097ddc(param_1,uVar6);
        }
        else {
          iStack_150 = (param_3[2] - *param_3) + 1;
          fStack_158 = 0.0;
          uStack_154 = 0;
          iStack_14c = (param_3[3] - param_3[1]) + 1;
          iVar2 = func_0x0c0c7a58(param_1 + 0x38,auStack_d8,&fStack_158,&fStack_188,uVar4,uVar3,
                                  iVar8);
          if (iVar2 != 0) {
            FUN_0c0a9fa0(3,0x2cb356a8,0x112,0x2cce0b1c,0x2cb3582c,iVar2);
            FUN_0c09a7c8(iVar2);
            FUN_0c09b05c(param_1 + 0x38);
            FUN_0c09b05c(auStack_d8);
            FUN_0c0a9fa0(3,0x2cb356a8,0x11e,0x2cce0b1c,0x2cb35888,fStack_158,uStack_154,iStack_150,
                         iStack_14c);
            FUN_0c09b128(&fStack_188);
            FUN_0c0a9fa0(3,0x2cb356a8,0x121,0x2cce0b1c,0x2cb358a0,uVar4);
            FUN_0c09b194(uVar3);
            FUN_0c0a9fa0(3,0x2cb356a8,0x123,0x2cce0b1c,0x2cb358ac,uStack_1e8);
          }
        }
        if (*(int *)(param_2 + 0x50) != 0) {
          FUN_0c09c0b8(0);
        }
        FUN_0c099e0c(*(undefined4 *)(param_1 + 0x24),auStack_124);
        return;
      }
    }
  }
  return;
}


