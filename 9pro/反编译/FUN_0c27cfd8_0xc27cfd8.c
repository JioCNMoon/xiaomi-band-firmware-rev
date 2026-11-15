//  @ 0xc27cfd8  (thumb)

void FUN_0c27cfd8(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  FUN_0c27c2f4(param_1,param_2,6);
  iVar1 = func_0x0c3be4e4(param_1);
  func_0x0c1baf58(iVar1,0x128,0x88);
  func_0x0c06b0e8(6,0x2c6bde0c,0x2c6bf31a,0x2c6bfe7b,param_2,*(undefined2 *)(param_2 + 0x68));
  func_0x0c1c1158(iVar1,0xc2f9c91,0,param_2 + 0x70);
  func_0x0c1c2fda(iVar1,0,0x50000);
  func_0x0c429ff0(iVar1,6);
  func_0x0c3be51a(iVar1,3);
  func_0x0c1f0074(iVar1,0);
  func_0x0c44f0f4(iVar1,0);
  func_0x0c1c2f4a(iVar1,0);
  func_0x0c3be628(iVar1,0);
  uVar4 = (uint)*(byte *)(param_2 + 0x4c);
  func_0x0c3be5f2(iVar1,2,0,uVar4 - 1);
  func_0x0c3be5f2(iVar1,0,(int)(short)((short)*(undefined4 *)(param_2 + 0x1c) + -6),
                  (int)(short)((short)*(undefined4 *)(param_2 + 0x20) + 6));
  if ((*(int *)(param_2 + 0x20) == 0) && (*(int *)(param_2 + 0x18) == 0)) {
    func_0x0c06b0e8(6,0x2c6bde2f,0x2c6bf31a,0x2c6bfe7b);
  }
  else {
    func_0x0c3be588(iVar1,uVar4);
    func_0x0c1c2f3a(iVar1,*(uint *)(param_2 + 0x14) | 0xff000000,0x50000);
    piVar2 = (int *)func_0x0c3c0f74(iVar1,*(uint *)(param_2 + 0x14) | 0xff000000,0);
    uVar5 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = -0x80000000;
    iVar6 = 0x7fffffff;
    while( true ) {
      if ((int)uVar4 <= (int)uVar5) break;
      uVar7 = uVar5 & 0xff;
      iVar3 = FUN_0c27c288(param_2 + 0x4c,uVar7);
      if (iVar3 != 0) {
        if ((*(byte *)(iVar1 + 0x88) & 7) - 3 < 3) {
          if ((uVar5 & 0xffff) < (uint)*(ushort *)(iVar1 + 0x82)) {
            *(short *)(*piVar2 + uVar5 * 2) = (short)uVar5;
            *(short *)(piVar2[1] + uVar5 * 2) = (short)iVar3;
          }
        }
        else {
          func_0x0c1d97ec(2,0x2c6bde47,0x379,0x2c6c0638,0x2c6bde5f);
        }
      }
      uVar5 = uVar5 + 1;
      if (iStack_34 < iVar3) {
        uStack_3c = uVar7;
        iStack_34 = iVar3;
      }
      if (iVar3 < iVar6) {
        iVar6 = iVar3;
        uStack_38 = uVar7;
      }
    }
    func_0x0c3be5f2(iVar1,0,(int)(short)((short)iVar6 + -6),(int)(short)((short)iStack_34 + 6));
    func_0x0c06b0e8(6,0x2c6bde9f,0x2c6bf31a,0x2c6bfe7b,uVar4,*(undefined4 *)(param_2 + 0x1c),
                    *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x18),uStack_3c,
                    iStack_34,uStack_38,iVar6);
  }
  func_0x0c1bafe2(iVar1,2,0,0xf1);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  FUN_0c27ab78(param_1,param_2);
  return;
}


