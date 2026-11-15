// at_run_course_test @ 0xc03efa4  (thumb)

int at_run_course_test(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x1c), unaff_r6 == 0)) {
    param_3 = 0;
    func_0x0c064b8a(0x2c5d919c,0xf4,0);
  }
  lVar4 = (ulonglong)(uint)*(ushort *)(unaff_r6 + 0x20) * (ulonglong)param_3;
  uVar2 = (uint)lVar4;
  uVar1 = *(uint *)(unaff_r6 + 0x18);
  iVar3 = uVar2 + uVar1;
  uVar5 = 0;
  lVar4 = func_0x0c2fa50c(unaff_r6 + 0x28,uVar1,iVar3,
                          (uint)*(ushort *)(unaff_r6 + 0x20) * param_4 +
                          (int)((ulonglong)lVar4 >> 0x20) +
                          *(int *)(unaff_r6 + 0x1c) + (uint)CARRY4(uVar2,uVar1),0);
  uVar6 = (undefined4)lVar4;
  if (lVar4 < 0) {
    func_0x0c06b0e8(3,0x2c5d98ae,0x2c5da389,iVar3,uVar6);
    uVar5 = uVar6;
  }
  do {
    iVar3 = func_0x0c2fedc0(unaff_r6 + 0x28,param_2,param_5 * (uint)*(ushort *)(unaff_r6 + 0x20));
    if (-1 < iVar3) {
      return iVar3 / (int)(uint)*(ushort *)(unaff_r6 + 0x20);
    }
  } while (iVar3 == -4);
  func_0x0c06b0e8(3,0x2c5d98f5,0x2c5da389,iVar3,uVar5);
  return iVar3;
}


