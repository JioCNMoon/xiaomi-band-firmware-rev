// FUN_0c50d500 @ 0xc50d500  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50d500(int param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbc2450,0x2cb7aa24,0x2cd2c6cc);
    FUN_0c981584(0x430003,3,1);
  }
  func_0x0c4c8980();
  iVar4 = FUN_0c2237a8(0);
  if (iVar4 < 0) {
    FUN_0c21e1b4(*(undefined4 *)(unaff_r7 + 0x2c));
    FUN_0c130d20(3,0x2cb9ab88,0x2cb3d264,0x2cd2c6b8);
    FUN_0c221d24();
  }
  else {
    iVar4 = *(int *)(unaff_r7 + 0x30);
    uVar6 = *(uint *)(iVar4 + 8);
    lVar2 = (ulonglong)*(uint *)(iVar4 + 0x10) * (ulonglong)uVar6;
    uVar14 = (uint)lVar2;
    lVar3 = (ulonglong)*(uint *)(iVar4 + 0x18) * (ulonglong)uVar6;
    uVar9 = (uint)lVar3;
    uVar13 = *(int *)(iVar4 + 0xc) * *(uint *)(iVar4 + 0x10) + uVar6 * *(int *)(iVar4 + 0x14) +
             (int)((ulonglong)lVar2 >> 0x20);
    uVar12 = uVar14 - uVar9;
    uVar6 = (uVar13 - (*(int *)(iVar4 + 0xc) * *(uint *)(iVar4 + 0x18) +
                       uVar6 * *(int *)(iVar4 + 0x1c) + (int)((ulonglong)lVar3 >> 0x20))) -
            (uint)(uVar14 < uVar9);
    FUN_0c221d24();
    if ((uVar6 <= uVar13 && (uint)(uVar14 <= uVar12) <= uVar6 - uVar13) &&
       (uVar6 = uVar6 + (0xff5fffff < uVar12),
       uVar6 <= uVar13 && (uint)(uVar14 <= uVar12 + 0xa00000) <= uVar6 - uVar13)) {
      if (*unaff_r4 == 0xd0) {
        FUN_0c4ca728(4);
      }
      if ((iRam20117754 == 0) || (iVar4 = FUN_0c5132b0(), iVar4 != 0)) {
        cVar1 = (char)unaff_r4[1];
      }
      else {
        iVar4 = *unaff_r4;
        cVar1 = (char)unaff_r4[1];
        if (iVar4 != 0x32b) {
          func_0x0c4c8980();
          *(char *)(unaff_r7 + 0x140) = cVar1;
          iVar8 = unaff_r4[2];
          iVar11 = unaff_r4[3];
          iVar7 = unaff_r4[4];
          iVar10 = unaff_r4[5];
          *(int *)(unaff_r7 + 0x128) = iVar4;
          *(int *)(unaff_r7 + 0x130) = iVar8;
          *(int *)(unaff_r7 + 0x134) = iVar11;
          *(int *)(unaff_r7 + 0x138) = iVar7;
          *(int *)(unaff_r7 + 0x13c) = iVar10;
          FUN_0c4ee2c0(0x1f,0,0,1);
          uRam20117764 = 0;
          return;
        }
      }
      if (cVar1 == '\x03') {
        FUN_0c4ee2c0(0x2c,0,0);
      }
      else {
        if (unaff_r6 == 0) {
          uRam20117764 = 1;
          CURLOPT_USERPWD();
          FUN_0c50d348(*unaff_r4,unaff_r4[5],unaff_r4[2],unaff_r4[3]);
          uRam20117764 = 0;
          return;
        }
        FUN_0c130d20(6,0x2cbc2484,0x2cb7aa24,0x2cd2c6cc);
        if (iRam20117750 != 0) {
          uVar5 = FUN_0c4caffc(iRam20117750,0);
          func_0x0c4c8628(uVar5,0xc0);
          func_0x0c4c83f8(uVar5,0);
          func_0x0c4c9188(uVar5,9,0);
          dollarsuperior(uVar5,0xf0019,_FUN_0c50d76c,0);
        }
      }
      iVar4 = *unaff_r4;
      if ((iVar4 == 0x11) || (iVar4 == 10)) {
        iVar4 = FUN_0c31afe0(0x2cbbcf9c,0);
        if (iVar4 == 0) {
          func_0x0c4c8980();
          *(char *)(unaff_r7 + 0x140) = (char)unaff_r4[1];
          *(int *)(unaff_r7 + 0x128) = *unaff_r4;
          iVar4 = unaff_r4[3];
          iVar8 = unaff_r4[4];
          iVar11 = unaff_r4[5];
          *(int *)(unaff_r7 + 0x130) = unaff_r4[2];
          *(int *)(unaff_r7 + 0x134) = iVar4;
          *(int *)(unaff_r7 + 0x138) = iVar8;
          *(int *)(unaff_r7 + 0x13c) = iVar11;
          FUN_0c4ee2c0(0x33,0,0,1);
          uRam20117764 = 0;
          return;
        }
        iVar4 = *unaff_r4;
      }
      FUN_0c4bb1a8(10,iVar4,unaff_r4[2],unaff_r4[3]);
      uRam20117764 = 0;
      return;
    }
  }
  FUN_0c4ee2c0(0x21,0,0);
  FUN_0c4ca728(6);
  uRam20117764 = 0;
  return;
}


