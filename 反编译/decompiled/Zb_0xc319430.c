/* Zb @ 0xc319430 */

int Zb(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  undefined8 uVar7;
  
LAB_0c319728:
  do {
    uVar4 = unaff_r4 + 1;
    uVar5 = unaff_r6 + (0xfffffffe < unaff_r4);
    if (unaff_r6 != 0 || unaff_r6 < ((uint)unaff_r7[3] <= unaff_r4)) {
code_r0x0c3197d2:
      func_0x0c130d74(6,uRam0c3198b8,uRam0c3198a8,0x313);
      return unaff_r7[2];
    }
    unaff_r7[1] = unaff_r4;
    uVar1 = *(undefined4 *)(unaff_r9 + 0x854);
    *unaff_r7 = (uVar5 - 1) + (uint)(uVar4 != 0);
    iVar2 = func_0x0c312bfc(uVar1);
    if (iVar2 < 1) {
      func_0x0c130d74(3,uRam0c3198c8,uRam0c3198a8,0x2eb);
      if (iVar2 != 0) {
        piVar3 = (int *)func_0x0c124610();
        return -*piVar3;
      }
      return 0;
    }
    iVar2 = func_0x0c3187ac();
    unaff_r4 = uVar4;
    unaff_r6 = uVar5;
    if (iVar2 == 0) {
      uVar6 = *(uint *)(unaff_r5 + 0x20);
      *(uint *)(unaff_r5 + 0x20) = uVar6 + 1;
      *(uint *)(unaff_r5 + 0x18) = uVar4;
      *(uint *)(unaff_r5 + 0x1c) = uVar5;
      *(uint *)(unaff_r5 + 0x24) = *(int *)(unaff_r5 + 0x24) + (uint)(0xfffffffe < uVar6);
      func_0x0c319484();
      goto LAB_0c319728;
    }
    iVar2 = func_0x0c318e80();
    if (iVar2 < 0) {
      if (iVar2 + 4U < 2) {
        func_0x0c130d74(4,uRam0c3198b0,uRam0c3198a8,0x2fa);
        func_0x0c318078();
        iVar2 = func_0x0c318e80();
        if (-1 < iVar2) goto code_r0x0c319700;
        if (iVar2 + 4U < 2) {
          func_0x0c130d74(3,uRam0c3198cc,uRam0c3198a8,0x2ff);
          goto code_r0x0c3197d2;
        }
      }
      if (iVar2 != -0xb) {
        func_0x0c130d74(3,uRam0c3198b4,uRam0c3198a8,0x309);
        return iVar2;
      }
      goto code_r0x0c3197d2;
    }
code_r0x0c319700:
    *(int *)(*(int *)(unaff_r9 + 0x850) + 0x28) = *(int *)(*(int *)(unaff_r9 + 0x850) + 0x28) + 1;
    iVar2 = *(int *)(unaff_r9 + 0x850);
    uVar7 = func_0x0c1316b8(0);
    *(undefined8 *)(iVar2 + 8) = uVar7;
    iVar2 = unaff_r7[2];
    *(uint *)(unaff_r5 + 0x18) = uVar4;
    *(uint *)(unaff_r5 + 0x1c) = uVar5;
    unaff_r7[2] = iVar2 + 1;
    func_0x0c319484();
  } while( true );
}

