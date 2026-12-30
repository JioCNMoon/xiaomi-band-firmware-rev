// FUN_0c1f1656 @ 0xc1f1656  (thumb)

void FUN_0c1f1656(int param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  byte in_CY;
  undefined8 uVar10;
  uint uStack00000000;
  int *piStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  
  uVar2 = unaff_r4[6];
  *unaff_r7 = param_4 + (param_3 >> 0x1f) + (uint)in_CY;
  lVar1 = (ulonglong)uVar2 * (ulonglong)unaff_r5;
  uVar6 = (uint)lVar1;
  uVar7 = param_2 + uVar6;
  uVar4 = (int)unaff_r4[8] / in_r12;
  uVar8 = uVar7 - uVar4;
  iVar9 = (((unaff_r5 * unaff_r4[7] - uVar2) + (int)((ulonglong)lVar1 >> 0x20) +
           *unaff_r7 + (uint)CARRY4(param_2,uVar6)) - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4);
  uStack00000000 = 0x2c77ae9e;
  if (param_1 != 0) {
    uStack00000000 = param_1;
  }
  uStack00000008 = unaff_r4[2];
  uStack0000000c = unaff_r4[3];
  piStack00000004 = (int *)*unaff_r4;
  uStack00000010 = uVar8;
  iStack00000014 = iVar9;
  FUN_0c06b0e8(6,0x2c68a061,0x2c6cd178,0x2c68ccb6);
  if ((unaff_r9 == 0) || ((int)(uint)(uVar8 < (uint)(unaff_r11 * unaff_r9)) <= iVar9)) {
    func_0x0c4349c0(unaff_r7 + 2,0,0x18);
    if ((unaff_r8 != (int *)0x0) && (unaff_r7[1] != 0)) {
      piVar5 = unaff_r8 + unaff_r7[1];
      piVar3 = unaff_r7 + 2;
      for (; unaff_r8 != piVar5; unaff_r8 = unaff_r8 + 1) {
        *piVar3 = *unaff_r8;
        piVar3 = piVar3 + 1;
      }
    }
    uStack00000008 = 0x18;
    piStack00000004 = unaff_r7 + 2;
    uVar10 = FUN_0c486984(uVar8,iVar9,1000,0);
    uStack00000000 = (uint)uVar10;
    loadBinaryValue(*unaff_r4,(int)((ulonglong)uVar10 >> 0x20),unaff_r4[2],unaff_r4[3]);
  }
  else {
    uStack00000000 = uVar8;
    piStack00000004 = (int *)iVar9;
    uStack00000008 = unaff_r11 * unaff_r9;
    FUN_0c06b0e8(6,0x2c68a0a5,0x2c6cd178,0x2c68ccb6);
  }
  return;
}


