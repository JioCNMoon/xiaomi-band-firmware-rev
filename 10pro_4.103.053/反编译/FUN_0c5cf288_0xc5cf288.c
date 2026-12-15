// FUN_0c5cf288 @ 0xc5cf288  (thumb)

void FUN_0c5cf288(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_60 [64];
  
  iVar4 = FUN_0ca4ea60(param_2,0x2ccdd7c0);
  if ((((iVar4 != 0) || (iVar4 = FUN_0c5651a8(iRam20104d6c + 0x40,param_2), iVar4 != 0)) ||
      (iVar4 = FUN_0c5651a8(iRam20104d6c + 0x44,param_2), iVar4 != 0)) ||
     (iVar4 = FUN_0c5651a8(iRam20104d6c + 0x48,param_2), iVar4 != 0)) {
    func_0x0c596e18(auStack_60,0,0x40);
    FUN_0ca46938(auStack_60,0x3f,0x2cbf3b7c,param_1,param_2);
    if ((*(int *)(param_3 + 8) != 0) && (iVar4 = FUN_0ca4ebac(param_2,0x2cc36524), iVar4 != 0)) {
      uVar5 = func_0x0c5975d8();
      piVar1 = (int *)(param_3 + 4);
      piVar3 = (int *)*piVar1;
      piVar9 = piVar1;
      if ((int *)*piVar1 != (int *)0x0) {
        do {
          while( true ) {
            piVar10 = piVar3;
            iVar6 = (int)piVar10 + 0x11;
            if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
              uVar8 = piVar10[5];
              iVar6 = piVar10[6];
            }
            else {
              uVar8 = (uint)(*(byte *)(piVar10 + 4) >> 1);
            }
            uVar7 = uVar5;
            if (uVar8 <= uVar5) {
              uVar7 = uVar8;
            }
            iVar6 = FUN_0ca4ed90(iVar4,iVar6,uVar7);
            if (iVar6 == 0) break;
            if (iVar6 < 1) goto LAB_0c5cf36c;
LAB_0c5cf304:
            piVar2 = piVar10 + 1;
            piVar3 = (int *)*piVar2;
            piVar10 = piVar9;
            if ((int *)*piVar2 == (int *)0x0) goto LAB_0c5cf30a;
          }
          if (uVar8 < uVar5) goto LAB_0c5cf304;
LAB_0c5cf36c:
          piVar3 = (int *)*piVar10;
          piVar9 = piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
LAB_0c5cf30a:
        if (piVar1 != piVar10) {
          if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
            uVar8 = piVar10[5];
            iVar6 = piVar10[6];
          }
          else {
            uVar8 = (uint)(*(byte *)(piVar10 + 4) >> 1);
            iVar6 = (int)piVar10 + 0x11;
          }
          uVar7 = uVar5;
          if (uVar8 <= uVar5) {
            uVar7 = uVar8;
          }
          iVar4 = FUN_0ca4ed90(iVar4,iVar6,uVar7);
          if (iVar4 == 0) {
            if (uVar8 <= uVar5) {
LAB_0c5cf336:
              FUN_0ca4ef40(6,0,0x2cc3c4f0,0x2cc30850,auStack_60);
              return;
            }
          }
          else if (-1 < iVar4) goto LAB_0c5cf336;
        }
      }
    }
    FUN_0ca46c70(auStack_60);
    FUN_0ca4ef40(6,0,0x2cc3c500,0x2cc30850,auStack_60);
  }
  return;
}


