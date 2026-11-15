//  @ 0xc03eee4  (thumb)

int FUN_0c03eee4(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r5;
  longlong lVar4;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x1c), unaff_r5 == 0)) {
    param_3 = 0;
    func_0x0c064b8a(0x2c5d919c,0xbe);
  }
  if (-(param_4 + (uint)CARRY4(param_5,param_3)) <
      (uint)(param_5 + param_3 <= *(uint *)(unaff_r5 + 0x10))) {
    lVar4 = (ulonglong)(uint)*(ushort *)(unaff_r5 + 0x20) * (ulonglong)param_3;
    uVar2 = (uint)lVar4;
    uVar1 = *(uint *)(unaff_r5 + 0x18);
    iVar3 = uVar2 + uVar1;
    lVar4 = func_0x0c2fa50c(unaff_r5 + 0x28,uVar1,iVar3,
                            (uint)*(ushort *)(unaff_r5 + 0x20) * param_4 +
                            (int)((ulonglong)lVar4 >> 0x20) +
                            *(int *)(unaff_r5 + 0x1c) + (uint)CARRY4(uVar2,uVar1),0);
    if (-1 < lVar4) {
      do {
        iVar3 = func_0x0c2ff388(unaff_r5 + 0x28,param_2,param_5 * *(ushort *)(unaff_r5 + 0x20));
        if (-1 < iVar3) {
          return iVar3 / (int)(uint)*(ushort *)(unaff_r5 + 0x20);
        }
      } while (iVar3 == -4);
      func_0x0c06b0e8(3,0x2c5d98d8,0x2c5da34c,iVar3);
      return iVar3;
    }
    func_0x0c06b0e8(3,0x2c5d98ae,0x2c5da34c,iVar3,(int)lVar4);
  }
  else {
    func_0x0c06b0e8(3,0x2c5d988c,0x2c5da34c);
  }
  return -5;
}


