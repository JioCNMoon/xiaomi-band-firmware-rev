// FUN_0c70d694 @ 0xc70d694  (thumb)

void FUN_0c70d694(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_190;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  
  FUN_0ca4ef40(6,0,0x2cc79e94,0x2cc7b4b4);
  iVar2 = *(int *)(param_1 + 0x114);
  func_0x0c596e18(auStack_188,0,0x160);
  auStack_188[0] = 0x90b07;
  uStack_180 = 0xb;
  if (*(short *)(iVar2 + 0xe) != 0) {
    iStack_190 = 0;
    do {
      iVar7 = *(int *)(*(int *)(iVar2 + 0x10) + iStack_190 * 4);
      FUN_0ca4ef40(6,0,0x2cc7a8bc,0x2cc7b4b4,0x2cdd5d3c,iVar7);
      if (puRam2010a26c != (undefined4 *)0x2010a26c) {
        iVar6 = 0;
        puVar4 = (undefined4 *)*puRam2010a26c;
        puVar1 = puRam2010a26c;
        do {
          puVar3 = puVar4;
          iVar6 = iVar6 + 1;
          if (iVar7 == iVar6) {
            puVar4 = (undefined4 *)puVar1[1];
            puVar3[1] = puVar4;
            *puVar4 = *puVar1;
            uVar5 = puVar1[-1];
            *puVar1 = 0;
            puVar1[1] = 0;
            func_0x0c596e18(0x2010a1d4,0,0x6e);
            FUN_0ca46938(0x2010a1d4,0x6e,0x2cc2fad0,0x2cc7a458,uVar5);
            FUN_0c9147ec(0x2cc7a474,0x2010a1d4);
            iRam2010a1d0 = iRam2010a1d0 + -1;
            FUN_0c914580(0x2cc7a474,0x2cc7a4a0,0x2010a1d0,4);
            *(undefined4 *)((puVar1[-1] + 0x1c) * 4 + 0x2010a1d4) = 0;
            func_0x0c596b38(puVar1 + -0x1a);
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)*puVar3;
          }
          puVar1 = puVar3;
        } while (puVar3 != (undefined4 *)0x2010a26c);
      }
      iStack_190 = iStack_190 + 1;
    } while (iStack_190 < (int)(uint)*(ushort *)(iVar2 + 0xe));
  }
  FUN_0c8ee6ac(auStack_188,0);
  return;
}


