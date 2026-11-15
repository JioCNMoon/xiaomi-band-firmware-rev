/* Udieresissmall @ 0xc410614 */

/* WARNING: Instruction at (ram,0x0c4106c4) overlaps instruction at (ram,0x0c4106c2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * Udieresissmall(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char cVar8;
  undefined1 uVar9;
  char *unaff_r4;
  char *pcVar10;
  undefined1 *unaff_r5;
  undefined1 *unaff_r7;
  char *unaff_r8;
  char in_NG;
  char in_OV;
  undefined4 in_cr2;
  undefined1 auStack_30 [20];
  char *pcStack_1c;
  
  if (in_NG == in_OV) {
    unaff_r4 = (char *)(uint)*(byte *)(param_1 + 8);
code_r0x0c410560:
    func_0x0c130d74(6,uRam0c410634,uRam0c410628,uRam0c410624);
    uVar2 = func_0x0c12bd2c(unaff_r4 + 1);
    iVar1 = iRam0c410630;
    iVar4 = iRam0c41061c;
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    *(float *)(iRam0c41061c + 0x10) = (float)(longlong)(int)uVar2;
    *(float *)(unaff_r5 + 0x10) = (float)(longlong)(int)uVar2;
    *(uint *)(iVar1 + 4) = uVar2;
    uVar3 = func_0x0c407f18();
    uVar9 = (undefined1)iVar4;
    if (uVar3 <= uVar2) {
      uVar9 = 2;
    }
    if (uVar3 <= uVar2) {
      unaff_r5[8] = uVar9;
    }
    cVar8 = *unaff_r4;
    if (cVar8 == 'Q') {
      func_0x0c130d74(6,uRam0c41062c,uRam0c410628,uRam0c410624);
      uVar2 = func_0x0c12bd2c(unaff_r4 + 1);
      iVar1 = iRam0c410630;
      iVar4 = iRam0c41061c;
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      uVar9 = (undefined1)uVar2;
      *(short *)(unaff_r5 + 0x14) = (short)uVar2;
      *(short *)(iVar4 + 0x14) = (short)uVar2;
      *(uint *)(iVar1 + 0x13c) = uVar2;
      uVar3 = func_0x0c407fd4();
      if (uVar3 <= uVar2) {
        uVar9 = 4;
      }
      if (uVar3 <= uVar2) {
        unaff_r5[8] = uVar9;
      }
      cVar8 = *unaff_r4;
    }
    if (cVar8 == 'J') {
      *unaff_r5 = 2;
      cVar8 = *unaff_r4;
    }
    if (cVar8 == 'W') {
      *unaff_r5 = 0x11;
    }
    iVar4 = iRam0c410618;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar1 = func_0x0c2296b0(iVar4,0,unaff_r7 + 4,1);
    if (-1 < iVar1) {
      func_0x0c2297f4(iVar1,_Udieresissmall,*(undefined2 *)(iVar4 + 4));
      func_0x0c2296a4(iVar1);
    }
    uVar5 = uRam0c410620;
    iVar4 = iRam0c41061c;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    puVar6 = (undefined1 *)func_0x0c229750(uVar5,iVar4,unaff_r7 + 4,1);
    if (-1 < (int)puVar6) {
      puVar6 = (undefined1 *)func_0x0c2296a4();
    }
    return puVar6;
  }
  *(char **)(param_2 + 0x48) = unaff_r4;
  if (0xd3 < (int)unaff_r4) goto code_r0x0c410560;
  if (unaff_r4 < (char *)0xd1) {
    if (unaff_r4 < (char *)0xd1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar6 = (undefined1 *)func_0x0c125c8c(uRam0c410674);
    return puVar6;
  }
  pcVar10 = (char *)0xc0;
  pcVar7 = param_2;
  if (unaff_r4 < (char *)0xb8) {
code_r0x0c410718:
    puVar6 = (undefined1 *)func_0x0c4c8734(pcVar10,pcVar7);
    unaff_r5 = puVar6;
  }
  else {
    pcVar10 = unaff_r4 + 0x30;
    coprocessor_store(0,in_cr2,pcVar10);
    if ((char *)0xb7 < unaff_r4) {
      if (pcVar10 < (char *)0xb8) {
        iVar4 = 0xc4;
      }
      else {
        if ((char *)0xb7 < pcVar10) {
          return puRam0c410650;
        }
        unaff_r7 = auStack_30;
        pcStack_1c = pcVar10;
        iVar4 = func_0x0c4c822c(param_2);
        pcVar10 = param_2;
        unaff_r8 = (char *)0xc0;
        if (iVar4 != 0) {
          pcVar7 = (char *)0x1;
          goto code_r0x0c410718;
        }
      }
      uVar5 = func_0x0c4c8dac(pcVar10,iVar4);
      unaff_r5 = (undefined1 *)func_0x0c4c8f84(pcVar10);
      if (*(int *)(unaff_r8 + 4) == 0xc15) {
        unaff_r7[6] = 0x22;
        *(undefined2 *)(unaff_r7 + 4) = 0x2224;
        func_0x0c4c8d0c(pcVar10,*(undefined4 *)(unaff_r7 + 4),iVar4);
        func_0x0c4c844c(pcVar10,0xff,iVar4);
        func_0x0c4c87c4(pcVar10,iVar4,iVar4);
        unaff_r7[10] = 0x19;
        *(undefined2 *)(unaff_r7 + 8) = 0x1919;
        func_0x0c4c8d0c(pcVar10,*(undefined4 *)(unaff_r7 + 8),iVar4);
        func_0x0c4c7ff4(uVar5,uRam0c4107a0);
      }
      else if (*(int *)(unaff_r8 + 4) == 0xd15) {
        unaff_r7[0xe] = (char)iVar4;
        *(undefined2 *)(unaff_r7 + 0xc) = 0xb0ff;
        func_0x0c4c8d0c(pcVar10,*(undefined4 *)(unaff_r7 + 0xc),iVar4);
        func_0x0c4c7ff4(uVar5,uRam0c4107a4);
      }
      func_0x0c4c91dc(uVar5,1,10);
      func_0x0c3ff8ec(unaff_r5,uRam0c410790,0xff,0);
      param_4 = 0xfffffff8;
    }
    puVar6 = (undefined1 *)func_0x0c4c91dc(unaff_r5,4,0x16,param_4);
  }
  if (unaff_r5 != (undefined1 *)0x0) {
    if (*(int *)(iRam0c410794 + 0x13c) != 0) {
      puVar6 = (undefined1 *)func_0x0c4c8db4(unaff_r5,uRam0c41079c);
      return puVar6;
    }
    puVar6 = (undefined1 *)func_0x0c4c94e4(unaff_r5,uRam0c410798);
  }
  return puVar6;
}

