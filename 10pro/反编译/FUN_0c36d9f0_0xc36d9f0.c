// FUN_0c36d9f0 @ 0xc36d9f0  (thumb)

void FUN_0c36d9f0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_3b [35];
  
  uStack_58 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_58);
  fVar4 = (float)(longlong)(int)((*(int *)(iVar1 + 0x10) - (param_2 % 10000) / 100) + 0xd) / 12.0 +
          (float)(longlong)(int)((*(int *)(iVar1 + 0x14) - (param_2 / 10000 - 0x76c)) + -1);
  iVar2 = *(int *)(iVar1 + 0xc) - param_2 % 100;
  if (*(int *)(iVar1 + 0xc) < (int)(param_2 % 100)) {
    fVar4 = ((float)(longlong)(iVar2 + 0x1e) / 30.0) * -0.083333336 + fVar4;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
LAB_0c36db22:
      uVar3 = 0x1e;
      goto LAB_0c36daa4;
    }
  }
  else {
    fVar4 = ((float)(longlong)iVar2 / 30.0) * 0.083333336 + fVar4;
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) goto LAB_0c36db22;
  }
  uVar3 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xff;
LAB_0c36daa4:
  *(char *)(param_1 + 0xc) = (char)uVar3;
  uStack_4c = uRam2cb71730;
  uStack_48 = uRam2cb71734;
  uStack_44 = uRam2cb71738;
  uStack_40 = uRam2cb7173c;
  uStack_3c = uRam2cb71740;
  func_0x0c4c8980(auStack_3b,0,0x21);
  FUN_0c12a8bc(&uStack_3c,0x22,0x2cbbd668,4);
  FUN_0c31b064(&uStack_4c,extraout_r1,uVar3,0);
  FUN_0c130d20(6,0x2cb71760,0x2cb71484,4,uVar3);
  return;
}


