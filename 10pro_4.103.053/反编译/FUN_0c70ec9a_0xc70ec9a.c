// FUN_0c70ec9a @ 0xc70ec9a  (thumb)

void FUN_0c70ec9a(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_r3;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iStack_190;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  
  func_0x0c596e18(auStack_188,0,0x160);
  auStack_188[0] = 0x90b07;
  uStack_180 = 0xb;
  if (*(short *)(in_r3 + 0xe) != 0) {
    iStack_190 = 0;
    do {
      iVar6 = *(int *)(*(int *)(in_r3 + 0x10) + iStack_190 * 4);
      FUN_0ca4ef40(6,0,0x2cc7a8bc,0x2cc7b4b4,0x2cdd5d3c,iVar6);
      if (puRam2010a26c != (undefined4 *)0x2010a26c) {
        iVar5 = 0;
        puVar3 = (undefined4 *)*puRam2010a26c;
        puVar1 = puRam2010a26c;
        do {
          puVar2 = puVar3;
          iVar5 = iVar5 + 1;
          if (iVar6 == iVar5) {
            puVar3 = (undefined4 *)puVar1[1];
            puVar2[1] = puVar3;
            *puVar3 = *puVar1;
            uVar4 = puVar1[-1];
            *puVar1 = 0;
            puVar1[1] = 0;
            func_0x0c596e18(0x2010a1d4,0,0x6e);
            FUN_0ca46938(0x2010a1d4,0x6e,0x2cc2fad0,0x2cc7a458,uVar4);
            FUN_0c9147ec(0x2cc7a474,0x2010a1d4);
            iRam2010a1d0 = iRam2010a1d0 + -1;
            FUN_0c914580(0x2cc7a474,0x2cc7a4a0,0x2010a1d0,4);
            *(undefined4 *)((puVar1[-1] + 0x1c) * 4 + 0x2010a1d4) = 0;
            func_0x0c596b38(puVar1 + -0x1a);
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)*puVar2;
          }
          puVar1 = puVar2;
        } while (puVar2 != (undefined4 *)0x2010a26c);
      }
      iStack_190 = iStack_190 + 1;
    } while (iStack_190 < (int)(uint)*(ushort *)(in_r3 + 0xe));
  }
  FUN_0c8ee6ac(auStack_188,0);
  return;
}


