//  @ 0xc1114bc  (thumb)

void FUN_0c1114bc(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  char *pcVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  char cStack_2d;
  undefined4 uStack_2c;
  
  uVar2 = (undefined2)param_1;
  if (param_1 == 0xf1) {
    cRam200bc509 = '\x01';
    if (bRam200bc1f8 == 3) {
      bRam200bc1f8 = 9;
      uRam200bc4fe = uVar2;
      func_0x0c4349c0(&uStack_30,0,0xf);
      uStack_2c = 0x95a0eda0;
      uStack_30 = 800;
      cStack_2d = cStack_2d + '\x02';
      uStack_2e = 5;
      if (cStack_2d == '\0') {
        return;
      }
      if (bRam200bc24a < 4) {
        func_0x0c06e82c(50000);
      }
      iVar4 = func_0x0c1167ae(8,&uStack_30,&UNK_0c18e09d);
      if (iVar4 == 0) {
        return;
      }
      puVar6 = (undefined2 *)FUN_0c10e820(10);
      if (puVar6 != (undefined2 *)0x0) {
        *puVar6 = 0x50f;
        puVar6[4] = 0xf2;
        func_0x0c1166b8();
        return;
      }
    }
  }
  else if (param_1 < 0xf2) {
    if (param_1 != 7) {
      if (param_1 != 0x15) {
        return;
      }
      if (bRam200bc1f8 < 3) {
        return;
      }
      if (cRam200bbe98 != '\x01') {
        return;
      }
      cRam200bc508 = func_0x0c115618(0);
      return;
    }
    bRam200bc1f8 = 9;
    uRam200bc4fe = uVar2;
    iVar4 = func_0x0c111708();
    if (iVar4 == 0) {
      return;
    }
  }
  else {
    if (param_1 == 0xf2) {
      uRam200bc4fe = uVar2;
      func_0x0c4764b0();
      return;
    }
    if (param_1 == 0xf3) {
      bRam200bc1f8 = 9;
      uRam200bc4fe = uVar2;
      if (cRam200bc509 == '\x01') goto LAB_0c111500;
      pcVar7 = (char *)0x200bc4f4;
      for (uVar10 = 0; (int)uVar10 < (int)(uint)bRam200bc4f4; uVar10 = uVar10 + 1) {
        pcVar7 = pcVar7 + 1;
        cVar1 = *pcVar7;
        uVar8 = (uint)uRam200bc502;
        if (((((char)uRam200bc502 == cVar1) ||
             (uVar8 = (uint)uRam200bc504, cVar1 == (char)uRam200bc504)) ||
            (uVar8 = (uint)uRam200bc506, (char)uRam200bc506 == cVar1)) &&
           (-1 < (int)(uVar8 << 0x16))) {
          func_0x0c111748();
          break;
        }
      }
      bVar11 = uVar10 == bRam200bc4f4;
    }
    else {
      if (param_1 == 0xf9) goto LAB_0c111500;
      bVar11 = param_1 == 0x514;
    }
    if (!bVar11) {
      return;
    }
  }
LAB_0c111500:
  if (cRam200bc508 == '\x01') {
    func_0x0c119174(0);
  }
  bVar3 = bRam200bc1fa;
  uRam200bc4fe = 0xf9;
  bVar9 = 0;
  bRam200bc1f8 = 3;
  cRam200bc508 = 0;
  uRam200bc500 = 0;
  if (cRam200bc509 == '\x01') {
    iVar4 = 0x200bc1f8;
    for (; bVar9 < bVar3; bVar9 = bVar9 + 1) {
      if (((*(char *)(iVar4 + 800) != '\x01') && (*(char *)(iVar4 + 0x31e) == '\0')) &&
         ((*(short *)(iVar4 + 0x31c) != 0x410 &&
          (iVar5 = FUN_0c10f31c((char)*(short *)(iVar4 + 0x31c)), iVar5 == 0)))) {
        puVar6 = (undefined2 *)FUN_0c10e820(10);
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = 0x50f;
          puVar6[4] = 0xf2;
          func_0x0c1166b8();
        }
        goto LAB_0c111696;
      }
      iVar4 = iVar4 + 0x1a;
    }
    cRam200bc509 = '\0';
    func_0x0c116bd8(5);
  }
LAB_0c111696:
  iVar4 = on_resume();
  if (iVar4 != 0) {
    func_0x0c11184c();
  }
  return;
}


