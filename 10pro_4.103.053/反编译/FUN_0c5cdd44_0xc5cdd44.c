// FUN_0c5cdd44 @ 0xc5cdd44  (thumb)

void FUN_0c5cdd44(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined1 auStack_68 [68];
  
  func_0x0c596e18(auStack_68,0,0x40);
  FUN_0ca46938(auStack_68,0x40,0x2cbf3b7c,0x2cc3bf74,0x2cc3c194);
  iVar1 = FUN_0ca284b8(auStack_68,0x401,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3bfe0,0x2cc3b414,*puVar3);
    return;
  }
  FUN_0ca27eb8(iVar1,0,0,0,0);
  if (-1 < extraout_r1) {
    iVar2 = FUN_0ca28e80(iVar1,param_1 + 0x1a0,0xf0);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c018,0x2cc3b414,*puVar3);
    }
    FUN_0ca2661c(iVar1);
    uVar14 = (uint)*(ushort *)(param_1 + 0x1a6);
    uVar4 = (uint)*(ushort *)(param_1 + 0x1ae);
    uVar5 = (uint)*(ushort *)(param_1 + 0x1ac);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1aa);
    uVar7 = (uint)*(ushort *)(param_1 + 0x1a8);
    uVar8 = (uint)*(ushort *)(param_1 + 0x1a4);
    uVar9 = (uint)*(ushort *)(param_1 + 0x1a2);
    uVar10 = *(undefined4 *)(param_1 + 0x248);
    uVar15 = *(undefined4 *)(param_1 + 0x24c);
    uVar16 = *(undefined4 *)(param_1 + 0x244);
    FUN_0ca4ef40(6,0,0x2cc3c02c,0x2cc3b414,*(undefined1 *)(param_1 + 0x1a0));
    uVar11 = (uint)*(ushort *)(param_1 + 0x1f6);
    FUN_0ca4ef40(6,0,0x2cc3c0c4,0x2cc3b414,*(undefined2 *)(param_1 + 500),uVar11,
                 *(undefined2 *)(param_1 + 0x1f8),*(undefined2 *)(param_1 + 0x1fa),
                 *(undefined2 *)(param_1 + 0x1fc),*(undefined2 *)(param_1 + 0x1fe),
                 *(undefined2 *)(param_1 + 0x200),uVar16,uVar10,uVar15,uVar9,uVar8,uVar14,uVar7,
                 uVar6,uVar5,uVar4);
    uVar5 = *(uint *)(param_1 + 0x248);
    uVar4 = *(uint *)(param_1 + 0x24c);
    if (uVar5 != 0 || uVar4 != 0) {
      FUN_0c56197c();
      uVar18 = FUN_0c561990();
      uVar6 = (uint)((ulonglong)uVar18 >> 0x20);
      if (uVar6 < uVar4 || uVar4 - uVar6 < (uint)((uint)uVar18 <= uVar5)) {
        uVar6 = *(uint *)(param_1 + 0x248);
        uVar5 = *(uint *)(param_1 + 0x24c);
        FUN_0c56197c();
        uVar18 = FUN_0c561990();
        uVar4 = (uint)((ulonglong)uVar18 >> 0x20);
        if (uVar4 < uVar5 || uVar5 - uVar4 < (uint)((uint)uVar18 <= uVar6)) {
          uVar6 = *(uint *)(param_1 + 0x248);
          uVar5 = *(uint *)(param_1 + 0x24c);
          FUN_0c56197c();
          lVar19 = FUN_0c561990();
          uVar4 = (uint)((ulonglong)(lVar19 + 0x15180) >> 0x20);
          if (uVar5 <= uVar4 && (uint)((uint)(lVar19 + 0x15180) <= uVar6) <= uVar5 - uVar4) {
            FUN_0ca4ef40(3,0,0x2cc3c148,0x2cc3b414);
            return;
          }
        }
        FUN_0ca4ef40(3,0,0x2cc3c15c,0x2cc3b414);
      }
      else {
        FUN_0c56197c();
        uVar18 = FUN_0c561990();
        iVar2 = FUN_0ca9dd58((uint)uVar18 - *(uint *)(param_1 + 0x248),
                             ((int)((ulonglong)uVar18 >> 0x20) - *(int *)(param_1 + 0x24c)) -
                             (uint)((uint)uVar18 < *(uint *)(param_1 + 0x248)),0x15180,0);
        iVar2 = iVar2 + 1;
        FUN_0c56197c();
        uVar18 = FUN_0c561990();
        uVar10 = *(undefined4 *)(param_1 + 0x248);
        uVar15 = *(undefined4 *)(param_1 + 0x24c);
        FUN_0ca4ef40(6,0,0x2cc3c100,0x2cc3b414,iVar2,uVar11,uVar18,uVar10,uVar15);
        iVar1 = iVar2;
        if (0x1d < iVar2) {
          iVar1 = 0x1e;
        }
        if (0 < iVar2) {
          iVar2 = 0;
          if (iVar1 == 1) goto LAB_0c5cdf38;
          do {
            func_0x0c595c58(param_1 + 500,param_1 + 0x1f6,0x3a);
            puVar17 = (undefined2 *)(param_1 + 0x1f2);
            *(undefined2 *)(param_1 + 0x22e) = 0;
            iVar12 = 0;
            do {
              puVar17 = puVar17 + 1;
              iVar13 = iVar12 + 1;
              FUN_0ca4ef40(6,0,0x2cc3c124,0x2cc3b414,iVar12,*puVar17,uVar18,uVar10,uVar15);
              iVar12 = iVar13;
            } while (iVar13 != 0x1d);
            FUN_0c5cdc08(param_1);
            while( true ) {
              iVar2 = iVar2 + 1;
              if (iVar1 <= iVar2) {
                return;
              }
              if (iVar1 + -1 != iVar2) break;
LAB_0c5cdf38:
              func_0x0c595c58(param_1 + 500,param_1 + 0x1f6,0x3a);
              *(undefined2 *)(param_1 + 0x22e) = 0;
              FUN_0c5cdc08(param_1);
            }
          } while( true );
        }
      }
    }
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc3bffc,0x2cc3b414,*puVar3);
  FUN_0ca2661c(iVar1);
  return;
}


