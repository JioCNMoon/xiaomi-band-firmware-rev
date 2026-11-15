// AlexaResultType_ALEXA_AUTH_STATUS @ 0xc1f1660  (thumb)

void AlexaResultType_ALEXA_AUTH_STATUS(int param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  undefined8 uVar8;
  uint uStack00000000;
  int *piStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  
  uVar4 = (uint)((ulonglong)param_3 * (ulonglong)unaff_r5);
  uVar5 = param_2 + uVar4;
  uVar2 = (int)unaff_r4[8] / in_r12;
  uVar6 = uVar5 - uVar2;
  iVar7 = (((unaff_r5 * param_4 - param_3) + (int)((ulonglong)param_3 * (ulonglong)unaff_r5 >> 0x20)
           + *unaff_r7 + (uint)CARRY4(param_2,uVar4)) - ((int)uVar2 >> 0x1f)) -
          (uint)(uVar5 < uVar2);
  uStack00000000 = 0x2c77ae9e;
  if (param_1 != 0) {
    uStack00000000 = param_1;
  }
  uStack00000008 = unaff_r4[2];
  uStack0000000c = unaff_r4[3];
  piStack00000004 = (int *)*unaff_r4;
  uStack00000010 = uVar6;
  iStack00000014 = iVar7;
  func_0x0c06b0e8(6,0x2c68a061,0x2c6cd178,0x2c68ccb6);
  if ((unaff_r9 == 0) || ((int)(uint)(uVar6 < (uint)(unaff_r11 * unaff_r9)) <= iVar7)) {
    func_0x0c4349c0(unaff_r7 + 2,0,0x18);
    if ((unaff_r8 != (int *)0x0) && (unaff_r7[1] != 0)) {
      piVar3 = unaff_r8 + unaff_r7[1];
      piVar1 = unaff_r7 + 2;
      for (; unaff_r8 != piVar3; unaff_r8 = unaff_r8 + 1) {
        *piVar1 = *unaff_r8;
        piVar1 = piVar1 + 1;
      }
    }
    uStack00000008 = 0x18;
    piStack00000004 = unaff_r7 + 2;
    uVar8 = func_0x0c486984(uVar6,iVar7,1000,0);
    uStack00000000 = (uint)uVar8;
    func_0x0c3e23c4(*unaff_r4,(int)((ulonglong)uVar8 >> 0x20),unaff_r4[2],unaff_r4[3]);
  }
  else {
    uStack00000000 = uVar6;
    piStack00000004 = (int *)iVar7;
    uStack00000008 = unaff_r11 * unaff_r9;
    func_0x0c06b0e8(6,0x2c68a0a5,0x2c6cd178,0x2c68ccb6);
  }
  return;
}


