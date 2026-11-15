//  @ 0xc34ac3c  (thumb)

void FUN_0c34ac3c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar5 = 0x183;
    uVar2 = 0x2c7059a2;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + -4);
    uVar5 = *(undefined4 *)(param_1 + 0x74);
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    iVar1 = func_0x0c35c476(uVar6,param_2,uVar5,uVar2);
    if (iVar1 != 0) {
      fVar7 = *(float *)(param_3 + 8);
      lVar8 = func_0x0c486028(fVar7);
      uVar3 = (uint)((ulonglong)lVar8 >> 0x20);
      iVar1 = (int)fVar7;
      lVar9 = func_0x0c486004(iVar1);
      uVar4 = (uint)((ulonglong)lVar9 >> 0x20);
      iStack_2c = 0;
      if (lVar8 != lVar9) {
        uVar4 = uVar3 & 0x7fffffff;
        if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)lVar8 == 0)) {
          iStack_2c = uVar3 + 0x8007fff4;
          iVar1 = (int)lVar8;
        }
        else {
          iStack_2c = -0xc;
          iVar1 = 0;
        }
      }
      iStack_30 = iVar1;
      func_0x0c35b98e(uVar6,uVar4,uVar5,uVar2,0,3,1,&iStack_30);
      func_0x0c35baf8(uVar6,extraout_r1,iStack_30,iStack_2c);
      return;
    }
    uVar5 = 0x18c;
    uVar2 = 0x2c7059d4;
  }
  func_0x0c35e5e0(3,uVar2,0x2c705988,uVar5,0x2c705988);
  return;
}


