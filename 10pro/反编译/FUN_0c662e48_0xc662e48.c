// FUN_0c662e48 @ 0xc662e48  (thumb)

void FUN_0c662e48(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  char acStack_170 [172];
  int aiStack_c4 [44];
  
  uVar6 = (uint)uRam20127c56;
  uVar1 = uRam20127c56 & 8;
  uVar2 = uRam20127c56 & 8;
  switch(param_1) {
  case 3:
    if ((int)(uVar6 << 0x1a) < 0) {
      if ((int)(uVar6 << 0x1b) < 0) {
        uRam20127c56 = uRam20127c56 & 0xffef;
        aiStack_c4[0] = CONCAT31(aiStack_c4[0]._1_3_,3);
        (*pcRam20127c30)(3,aiStack_c4);
      }
    }
    else {
      FUN_0c66cde0(*param_2,param_2[1],param_2[2]);
    }
    break;
  case 4:
    cVar4 = *param_2;
    if (cVar4 == '\0') {
      acStack_170[0] = cVar4;
      FUN_0c66ce8c(&UNK_0c722a05);
      if (uVar2 != 0) {
        return;
      }
      cVar4 = *param_2;
      uVar6 = (uint)uRam20127c56;
    }
    else {
      acStack_170[0] = '\x03';
      if ((uRam20127c56 & 8) != 0) goto code_r0x0c662f2e;
    }
    if ((int)(uVar6 << 0x1b) < 0) {
      uRam20127c56 = (ushort)uVar6 & 0xffef;
      aiStack_c4[0] = CONCAT31(aiStack_c4[0]._1_3_,cVar4);
      (*pcRam20127c30)(3,aiStack_c4);
    }
    break;
  case 5:
    bRam20127c58 = 4;
    iVar3 = FUN_0c6625d0(param_2);
    if (uVar1 == 0) {
      if (iVar3 != 3) {
        return;
      }
      goto LAB_0c662e82;
    }
    if (-1 < (int)((uint)uRam20127c56 << 0x1c)) {
      return;
    }
    goto code_r0x0c662f2e;
  case 6:
    if ((uRam20127c56 & 8) == 0) {
      if (-1 < (int)(uVar6 << 0x1a)) {
        uRam20127c56 = uRam20127c56 | 0x20;
        FUN_0c66cf28(uVar6 & 8);
      }
    }
    else {
      uRam20127d50 = CONCAT11(uRam20127d50._1_1_,1);
      cRam20127d52 = *param_2;
    }
    break;
  case 7:
    uVar5 = uVar6 & 0xffffffdf;
    if ((uRam20127c56 & 8) == 0) {
      uRam20127d50 = CONCAT11((char)(uVar6 & 8),(char)uRam20127d50);
      uRam20127c59 = 0xff000000;
      uRam20127c5e = 0xffff;
    }
    bRam20127c58 = 0;
    uVar1 = (ushort)uVar5;
    if ((int)(uVar6 << 0x1e) < 0) {
      uRam20127c56 = uRam20127c56 & 0xffdd;
      aiStack_c4[0] = (uint)aiStack_c4[0]._1_3_ << 8;
      FUN_0c661dc4(0x1f,aiStack_c4);
      uVar5 = (uint)uRam20127c56;
      uVar1 = uRam20127c56;
    }
    uRam20127c56 = uVar1;
    if ((int)(uVar5 << 0x1d) < 0) {
      uRam20127c56 = (ushort)uVar5 & 0xfffb;
      FUN_0c66b4f8();
    }
    FUN_0c662ac4();
    return;
  default:
LAB_0c662e82:
    FUN_0c66cf28(0);
    break;
  case 10:
    if ((uRam20127c56 & 8) == 0) {
      acStack_170[0] = '\x03';
      FUN_0c661dc4(3,acStack_170);
      return;
    }
code_r0x0c662f2e:
    uRam20127c56 = uRam20127c56 & 0xfff7;
    if ((char)uRam20127d50 != '\0') {
      uRam20127d50 = 0x100;
      aiStack_c4[0] = iRam2cd50098;
      aiStack_c4[1] = uRam2cd5009c;
      aiStack_c4[2] = uRam2cd500a0;
      aiStack_c4[3] = uRam2cd500a4;
      aiStack_c4[4] = uRam2cd500a8;
      aiStack_c4[5] = uRam2cd500ac;
      aiStack_c4[6] = uRam2cd500b0;
      aiStack_c4[7] = uRam2cd500b4;
      aiStack_c4[8] = uRam2cd500b8;
      if (bRam20127c58 < 9) {
        (*(code *)aiStack_c4[bRam20127c58])(6,0x20127d52);
      }
    }
  }
  return;
}


