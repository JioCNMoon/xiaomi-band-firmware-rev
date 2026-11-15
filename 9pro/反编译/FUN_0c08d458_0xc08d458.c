//  @ 0xc08d458  (thumb)

int FUN_0c08d458(int param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 **ppuVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iStack_a4;
  undefined4 *apuStack_a0 [31];
  undefined4 uStack_24;
  
  iStack_a4 = 0;
  if (*(int *)(param_1 + 0x1a4) < 3) {
LAB_0c08d62a:
    if ((*(int *)(param_1 + 0x1b0) == 0) && (1 < *(uint *)(param_1 + 0x1a4))) {
      if (*(int *)(param_1 + 0x1b8) == 0) {
        func_0x0c4775c6(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),1);
      }
      func_0x0c477518(param_1,1);
      *(undefined4 *)(param_1 + 0x1a4) = 1;
      if (*(int *)(param_1 + 0x168) != 0) {
        func_0x0c08a460();
        *(undefined4 *)(param_1 + 0x168) = 0;
      }
    }
LAB_0c08d666:
    *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) & 0xfffffffe;
    return 0;
  }
  if (*(int *)(param_1 + 0x1b0) != 0) goto LAB_0c08d666;
  if (*(int *)(param_1 + 0x1b4) != 0) {
    func_0x0c477534(*(undefined4 *)(param_1 + 4),0x2c623528);
    iVar6 = -0x4b;
    goto LAB_0c08d48c;
  }
  iVar6 = func_0x0c452570(param_1,&iStack_a4,1);
  if (iVar6 != 0) goto LAB_0c08d48c;
  puVar2 = *(undefined4 **)(param_1 + 0x1c8);
  if (*(undefined4 **)(param_1 + 0x1c8) != (undefined4 *)0x0) {
    func_0x0c08a8ca(apuStack_a0,0x80);
    puVar2 = *(undefined4 **)(param_1 + 0x1c8);
LAB_0c08d4bc:
    if (puVar2 != (undefined4 *)0x0) {
      iVar6 = 0;
      puVar9 = (undefined4 *)puVar2[10];
      puVar2[10] = 0;
      ppuVar7 = apuStack_a0;
      do {
        if (*ppuVar7 == (undefined4 *)0x0) {
          apuStack_a0[iVar6] = puVar2;
          puVar2 = puVar9;
          goto LAB_0c08d4bc;
        }
        puVar2 = (undefined4 *)func_0x0c0899fa();
        iVar6 = iVar6 + 1;
        *ppuVar7 = (undefined4 *)0x0;
        ppuVar7 = ppuVar7 + 1;
      } while (iVar6 != 0x1f);
      uStack_24 = func_0x0c0899fa(uStack_24);
      puVar2 = puVar9;
      goto LAB_0c08d4bc;
    }
    iVar6 = 1;
    ppuVar7 = apuStack_a0;
    do {
      ppuVar7 = ppuVar7 + 1;
      apuStack_a0[0] = (undefined4 *)func_0x0c0899fa(apuStack_a0[0],*ppuVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x20);
    apuStack_a0[0][9] = 0;
    puVar2 = apuStack_a0[0];
  }
  if ((iStack_a4 == 0) || (iVar6 = FUN_0c08d084(param_1,4), iVar6 == 0)) {
    puVar9 = puVar2;
    if (*(int *)(param_1 + 0x1ac) << 0x1e < 0) {
      func_0x0c4775d0(*(undefined4 *)(param_1 + 0x18),2);
    }
    while (puVar8 = puVar9, puVar8 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)puVar8[10];
      if (-1 < (int)(puVar8[5] << 0x1c)) {
        uVar4 = *(uint *)(param_1 + 0x1bc);
        lVar1 = (ulonglong)(uint)puVar8[2] * (ulonglong)uVar4;
        iVar6 = FUN_0c08cf7a(*(undefined4 *)(param_1 + 0x18),*puVar8,uVar4,(int)uVar4 >> 0x1f,
                             (int)lVar1,
                             ((int)uVar4 >> 0x1f) * puVar8[2] + uVar4 * puVar8[3] +
                             (int)((ulonglong)lVar1 >> 0x20));
        if (iVar6 != 0) goto LAB_0c08d5ac;
      }
      puVar8[5] = puVar8[5] & 0xffffff91;
      if ((int)puVar8[6] < 1) {
        func_0x0c477574(param_1,puVar8);
        func_0x0c477824(param_1,puVar8);
      }
    }
    iVar6 = 0;
LAB_0c08d5ac:
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    if (iVar6 == 0) {
      while (iVar6 = *(int *)(param_1 + 0x1d0), iVar6 != 0) {
        func_0x0c477574(param_1);
        func_0x0c477824(param_1,iVar6);
      }
      uVar4 = *(uint *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x2c) || uVar4 != *(uint *)(param_1 + 0x28)
         ) {
        uVar5 = *(uint *)(param_1 + 0x1bc);
        iVar6 = (int)((ulonglong)uVar5 * (ulonglong)uVar4 >> 0x20);
        (**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                  (*(int **)(param_1 + 0x18),iVar6,(int)((ulonglong)uVar5 * (ulonglong)uVar4),
                   uVar4 * ((int)uVar5 >> 0x1f) + uVar5 * *(int *)(param_1 + 0x24) + iVar6);
      }
      func_0x0c4775d0(*(undefined4 *)(param_1 + 0x18),3);
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      goto LAB_0c08d62a;
    }
    uVar3 = 0x2c623572;
    *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) | 1;
    *(undefined4 **)(param_1 + 0x1c8) = puVar2;
  }
  else {
    uVar3 = 0x2c62353b;
  }
  func_0x0c477534(*(undefined4 *)(param_1 + 4),uVar3);
LAB_0c08d48c:
  *(uint *)(*(int *)(param_1 + 4) + 0x74) = *(uint *)(*(int *)(param_1 + 4) + 0x74) | 1;
  return iVar6;
}


