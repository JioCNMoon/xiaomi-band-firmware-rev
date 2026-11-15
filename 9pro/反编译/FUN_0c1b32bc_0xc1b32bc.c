//  @ 0xc1b32bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1b349c) */

void FUN_0c1b32bc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  char cStack_171;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  if (param_2 == 0x2c5eba9c) {
    fVar6 = ABS((float)param_4[2]);
    uVar2 = *(undefined8 *)(param_4 + 2);
    fVar7 = (float)((ulonglong)uVar2 >> 0x20);
    if (((fVar6 != 200.0 && fVar6 < 200.0 == NAN(fVar6)) ||
        (fVar6 = ABS(fVar7), fVar6 != 200.0 && fVar6 < 200.0 == NAN(fVar6))) ||
       (fVar6 = ABS((float)param_4[4]), fVar6 != 200.0 && fVar6 < 200.0 == NAN(fVar6))) {
      func_0x0c486028(param_4[4]);
      func_0x0c486028(fVar7);
      func_0x0c486028((int)uVar2);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c06b0e8(4,0x2c677dd6,0x2c67b1ef);
      return;
    }
    func_0x0c4349c0(&uStack_170,0,0xa8);
    iStack_16c = param_4[2];
    uStack_168 = param_4[3];
    uStack_170 = 0;
    uStack_164 = param_4[4];
    func_0x0c4c05f4(&uStack_170);
    uVar5 = *(int *)(param_1 + 0x88) + 1;
    if (uVar5 < 0x1a) {
      *(uint *)(param_1 + 0x88) = uVar5;
    }
    else {
      *(undefined4 *)(param_1 + 0x88) = 0;
      func_0x0c4349f0(&uStack_c8,&uStack_170,0xa8);
      if (-1 < iRam200a1cc0) {
        cStack_171 = '\0';
        iVar3 = func_0x0c2fe1b4(iRam200a1cc0,0x3103,&cStack_171);
        func_0x0c06b0e8(7,0x2c6422b4,0x2c67b1ef,cStack_171);
        if (iVar3 < 0) {
          uVar4 = 0x2c677e6a;
        }
        else {
          if ((*(char *)(param_1 + 0x84) == cStack_171) &&
             (*(char *)(param_1 + 0x85) == *(char *)(param_1 + 0x34))) goto LAB_0c1b3318;
          *(char *)(param_1 + 0x85) = *(char *)(param_1 + 0x34);
          *(char *)(param_1 + 0x84) = cStack_171;
          if (cStack_171 == '\x02') {
            func_0x0c4349c0(&uStack_c8,0,0xa8);
            uStack_c8 = 8;
            uStack_c4 = 0x40000000;
            func_0x0c4c05f4(&uStack_c8);
            func_0x0c06b0e8(7,0x2c677e7f,0x2c67b1ef,*(byte *)(param_1 + 0x34) + 1);
            goto LAB_0c1b3318;
          }
          func_0x0c4349c0(&uStack_c8,0,0xa8);
          uStack_c8 = 8;
          uStack_c4 = 0;
          func_0x0c4c05f4(&uStack_c8);
          uVar4 = 0x2c677e94;
        }
        func_0x0c06b0e8(7,uVar4,0x2c67b1ef);
      }
    }
  }
  else {
    if (param_2 != 0x2c6418a8) {
      func_0x0c06b0e8(4,0x2c67b206,0x2c67b1ef);
      return;
    }
    *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_4 + 2);
    func_0x0c06b0e8(6,0x2c67b1f6,0x2c67b1ef);
    cVar1 = *(char *)(param_1 + 0x34);
    func_0x0c4349c0(&uStack_170,0,0xa8);
    uStack_170 = 7;
    iStack_16c = (uint)(cVar1 != '\0') * 0x3f800000;
    func_0x0c4c05f4(&uStack_170);
  }
LAB_0c1b3318:
  iVar3 = func_0x0c4c063c(*(undefined4 *)(param_1 + 0x40));
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c67b228,0x2c67b1ef);
  }
  return;
}


