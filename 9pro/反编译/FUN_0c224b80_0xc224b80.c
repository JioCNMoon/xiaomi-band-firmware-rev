//  @ 0xc224b80  (thumb)

/* WARNING: Instruction at (ram,0x0c224c28) overlaps instruction at (ram,0x0c224c26)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c224cb6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c224cba) */
/* WARNING: Removing unreachable block (ram,0x0c224cbc) */
/* WARNING: Removing unreachable block (ram,0x0c224cca) */
/* WARNING: Removing unreachable block (ram,0x0c224d6c) */
/* WARNING: Removing unreachable block (ram,0x0c224cd0) */
/* WARNING: Removing unreachable block (ram,0x0c224c86) */
/* WARNING: Removing unreachable block (ram,0x0c224cae) */
/* WARNING: Removing unreachable block (ram,0x0c224cb2) */
/* WARNING: Removing unreachable block (ram,0x0c224ce4) */
/* WARNING: Removing unreachable block (ram,0x0c224cfc) */
/* WARNING: Removing unreachable block (ram,0x0c224d14) */
/* WARNING: Removing unreachable block (ram,0x0c224d24) */
/* WARNING: Removing unreachable block (ram,0x0c224cdc) */
/* WARNING: Removing unreachable block (ram,0x0c224d32) */
/* WARNING: Removing unreachable block (ram,0x0c224d58) */
/* WARNING: Removing unreachable block (ram,0x0c224d5a) */
/* WARNING: Removing unreachable block (ram,0x0c224d5c) */

int FUN_0c224b80(uint param_1,undefined4 param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  uint unaff_r11;
  char in_NG;
  bool bVar6;
  undefined1 auStack_30 [12];
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < unaff_r4 + -0x69) goto LAB_0c224c48;
  bVar6 = unaff_r4 + -0x69 < 0;
  do {
    if (!bVar6) {
      bVar6 = false;
      goto LAB_0c224bfe;
    }
    if (-1 < unaff_r4 + -0x69) goto LAB_0c224a0a;
    uVar5 = (uint)*(byte *)((int)unaff_r5 + 0x1e);
    if (-1 < unaff_r4 + -0x6a) goto LAB_0c224aee;
    bVar6 = unaff_r4 + -0x69 < 0;
  } while (bVar6);
  unaff_r10 = (int *)0xa;
  register0x00000054 = (BADSPACEBASE *)auStack_30;
  unaff_r4 = func_0x0c1d7f7a();
  if (unaff_r4 != 0) {
    unaff_r6 = unaff_r4 * 0x8c + 4;
    unaff_r5 = (int *)func_0x0c07112c(unaff_r6);
    if (unaff_r5 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e16a);
      unaff_r4 = 0;
    }
    else {
      unaff_r11 = 0;
      unaff_r8 = unaff_r5 + 1;
      *unaff_r5 = unaff_r4;
      for (unaff_r4 = iRam0000000e; unaff_r4 != 0; unaff_r4 = *(int *)(*unaff_r10 + unaff_r4 + 4)) {
        iVar4 = (**(code **)(iRam200a1de8 + 0xc))(unaff_r4);
        if (iVar4 == 0) {
          *(int *)register0x00000054 = unaff_r4;
          func_0x0c06b0e8(4,0x2c69d5bb,0x2c69c996,0x2c69e16a);
          unaff_r4 = 0;
          goto LAB_0c224c2c;
        }
        func_0x0c0675c0(unaff_r8,*(undefined4 *)(iVar4 + 8),0x80);
        param_4 = 0x8c;
        param_3 = unaff_r5 + unaff_r11 * 0x23;
        param_1 = (uint)*(byte *)(unaff_r4 + 0x80);
LAB_0c224c48:
        unaff_r11 = unaff_r11 + 1;
        *(byte *)(param_3 + 0x21) = *(byte *)(param_3 + 0x21) & 0xfe | (byte)param_1 & 1;
        unaff_r8 = (int *)((int)unaff_r8 + param_4);
      }
      iVar4 = func_0x0c3b7478(0x2c69c571,0x2c698b56,unaff_r5,unaff_r6);
      bVar6 = iVar4 == unaff_r6;
      unaff_r4 = 0;
LAB_0c224bfe:
      if (bVar6) {
        unaff_r4 = 1;
      }
      else {
        func_0x0c06b0e8(3,0x2c698b7c,0x2c69c996,0x2c69e16a);
      }
LAB_0c224c2c:
      func_0x0c070790(unaff_r5);
    }
  }
  return unaff_r4;
LAB_0c224aee:
  *(uint *)(*(int *)(unaff_r7 + 0x14) + unaff_r4) = uVar5;
  iVar4 = *(int *)(unaff_r7 + 0x14);
  uVar3 = (**(code **)(param_1 + 0x1c))();
  *(undefined4 *)(iVar4 + unaff_r4 + 4) = uVar3;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r4 + 8) = 1;
  *(byte *)(*(int *)(unaff_r7 + 0x14) + unaff_r4 + 9) =
       (byte)(((uint)*(byte *)(unaff_r6 + 0x80) << 0x1f) >> 0x1f);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r4 + 10) = 1;
  bVar1 = *(byte *)(unaff_r11 + 0x12);
  bVar6 = (bVar1 & 1) != 0;
  iVar4 = *(int *)(unaff_r7 + 0x14) + unaff_r4;
  if (bVar6) {
    *(undefined1 *)(iVar4 + 0xb) = 1;
  }
  if (!bVar6) {
    *(byte *)(iVar4 + 0xb) = bVar1 & 1;
  }
  param_6 = (int *)0x2c6a7faa;
  if ((*(byte *)(unaff_r6 + 0x80) & 1) == 0) {
    param_6 = unaff_r10;
  }
  param_5 = unaff_r6;
  func_0x0c06b0e8(6,0x2c69d5ab,0x2c69c996,0x2c69e235);
  unaff_r4 = unaff_r4 + 0x10;
  unaff_r6 = *(int *)(*unaff_r5 + unaff_r6 + 4);
LAB_0c224ac4:
  if (unaff_r6 == 0) {
    func_0x0c44f53e();
    goto LAB_0c2249f0;
  }
  param_1 = (**(code **)(unaff_r8[6] + 0xc))(unaff_r6);
  if (param_1 == 0) goto code_r0x0c224adc;
  uVar5 = *(uint *)(param_1 + 8);
  unaff_r11 = param_1;
  goto LAB_0c224aee;
code_r0x0c224adc:
  param_5 = unaff_r6;
  func_0x0c06b0e8(3,0x2c69d592,0x2c69c996,0x2c69e235);
  goto LAB_0c2249f0;
LAB_0c224a0a:
  for (; param_4 = *(int *)(param_4 + 4), param_4 != 0; param_4 = *unaff_r5 + param_4) {
    iVar4 = func_0x0c434c78(param_4);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d507);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d519);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d52b);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d53f);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d552);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d560);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
    iVar4 = func_0x0c434c78(param_4,0x2c69d57b);
    if (iVar4 == 0) {
      func_0x0c1d7ece();
    }
  }
  uVar2 = func_0x0c1d7f7a(0x200a4034);
  *(ushort *)(unaff_r7 + 0x10) = uVar2;
  iVar4 = func_0x0c07112c((uint)uVar2 << 4);
  *(int *)(unaff_r7 + 0x14) = iVar4;
  if (iVar4 != 0) {
    unaff_r4 = 0;
    unaff_r6 = unaff_r5[1];
    unaff_r8 = (int *)0x200a1dd0;
    unaff_r10 = (int *)0x2c6a9baa;
    goto LAB_0c224ac4;
  }
  func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e235);
LAB_0c2249f0:
  iVar4 = *(int *)(unaff_r7 + 0x14);
  if (iVar4 != 0) {
    iVar4 = func_0x0c070790();
  }
  return iVar4;
}


