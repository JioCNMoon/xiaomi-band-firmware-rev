// FUN_0c50d4dc @ 0xc50d4dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50d4dc(int *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_1c0 [44];
  undefined4 uStack_194;
  int iStack_190;
  int iStack_98;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  char cStack_80;
  
  uVar4 = InvokeRecv(*param_1,(char)param_1[1]);
  *(undefined1 *)(param_1 + 1) = uVar4;
  iVar5 = FUN_0c4cd998(*param_1);
  iVar6 = FUN_0c4cd998(*param_1);
  if (iVar6 == 0) {
    FUN_0c130d20(4,0x2cbc2450,0x2cb7aa24,0x2cd2c6cc,*param_1);
    FUN_0c981584(0x430003,3,1);
  }
  func_0x0c4c8980(auStack_1c0,0,0x128);
  iVar6 = FUN_0c2237a8(0,auStack_1c0,0x2cb9ab80);
  if (iVar6 < 0) {
    uVar7 = FUN_0c21e1b4(uStack_194);
    FUN_0c130d20(3,0x2cb9ab88,0x2cb3d264,0x2cd2c6b8,uStack_194,uVar7);
    FUN_0c221d24(auStack_1c0);
  }
  else {
    uVar8 = *(uint *)(iStack_190 + 8);
    lVar2 = (ulonglong)*(uint *)(iStack_190 + 0x10) * (ulonglong)uVar8;
    uVar12 = (uint)lVar2;
    lVar3 = (ulonglong)*(uint *)(iStack_190 + 0x18) * (ulonglong)uVar8;
    uVar9 = (uint)lVar3;
    uVar11 = *(int *)(iStack_190 + 0xc) * *(uint *)(iStack_190 + 0x10) +
             uVar8 * *(int *)(iStack_190 + 0x14) + (int)((ulonglong)lVar2 >> 0x20);
    uVar10 = uVar12 - uVar9;
    uVar8 = (uVar11 - (*(int *)(iStack_190 + 0xc) * *(uint *)(iStack_190 + 0x18) +
                       uVar8 * *(int *)(iStack_190 + 0x1c) + (int)((ulonglong)lVar3 >> 0x20))) -
            (uint)(uVar12 < uVar9);
    FUN_0c221d24(auStack_1c0);
    if ((uVar8 <= uVar11 && (uint)(uVar12 <= uVar10) <= uVar8 - uVar11) &&
       (uVar8 = uVar8 + (0xff5fffff < uVar10),
       uVar8 <= uVar11 && (uint)(uVar12 <= uVar10 + 0xa00000) <= uVar8 - uVar11)) {
      if (*param_1 == 0xd0) {
        FUN_0c4ca728(4);
      }
      if ((iRam20117754 == 0) || (iVar6 = FUN_0c5132b0(), iVar6 != 0)) {
        cVar1 = (char)param_1[1];
      }
      else {
        iVar6 = *param_1;
        cVar1 = (char)param_1[1];
        if (iVar6 != 0x32b) {
          func_0x0c4c8980(auStack_1c0,0,0x1a0);
          iStack_90 = param_1[2];
          iStack_8c = param_1[3];
          iStack_88 = param_1[4];
          iStack_84 = param_1[5];
          iStack_98 = iVar6;
          cStack_80 = cVar1;
          FUN_0c4ee2c0(0x1f,0,0,1,auStack_1c0);
          uRam20117764 = 0;
          return;
        }
      }
      if (cVar1 == '\x03') {
        FUN_0c4ee2c0(0x2c,0,0,0,0);
      }
      else {
        if (iVar5 == 0) {
          uRam20117764 = 1;
          CURLOPT_USERPWD(0);
          FUN_0c50d348(*param_1,param_1[5],param_1[2],param_1[3],param_1[4],param_1[5],
                       (char)param_1[1]);
          uRam20117764 = 0;
          return;
        }
        FUN_0c130d20(6,0x2cbc2484,0x2cb7aa24,0x2cd2c6cc);
        if (iRam20117750 != 0) {
          uVar7 = FUN_0c4caffc(iRam20117750,0);
          func_0x0c4c8628(uVar7,0xc0);
          func_0x0c4c83f8(uVar7,0);
          func_0x0c4c9188(uVar7,9,0);
          dollarsuperior(uVar7,0xf0019,_FUN_0c50d76c,0);
        }
      }
      iVar5 = *param_1;
      if ((iVar5 == 0x11) || (iVar5 == 10)) {
        iVar5 = FUN_0c31afe0(0x2cbbcf9c,0);
        if (iVar5 == 0) {
          func_0x0c4c8980(auStack_1c0,0,0x1a0);
          cStack_80 = (char)param_1[1];
          iStack_98 = *param_1;
          iStack_90 = param_1[2];
          iStack_8c = param_1[3];
          iStack_88 = param_1[4];
          iStack_84 = param_1[5];
          FUN_0c4ee2c0(0x33,0,0,1,auStack_1c0);
          uRam20117764 = 0;
          return;
        }
        iVar5 = *param_1;
      }
      FUN_0c4bb1a8(10,iVar5,param_1[2],param_1[3],param_1[4],param_1[5],(char)param_1[1]);
      uRam20117764 = 0;
      return;
    }
  }
  FUN_0c4ee2c0(0x21,0,0,0,0);
  FUN_0c4ca728(6);
  uRam20117764 = 0;
  return;
}


