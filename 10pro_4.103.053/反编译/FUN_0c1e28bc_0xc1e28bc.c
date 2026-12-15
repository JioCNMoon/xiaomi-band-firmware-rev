// FUN_0c1e28bc @ 0xc1e28bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1e28bc(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined1 auStack_9c [6];
  undefined1 auStack_96 [6];
  undefined1 uStack_90;
  undefined4 uStack_8f;
  undefined4 uStack_8b;
  undefined4 uStack_87;
  undefined4 uStack_83;
  undefined4 uStack_7f;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined2 uStack_73;
  undefined1 uStack_71;
  uint uStack_70;
  undefined2 uStack_6c;
  char cStack_6a;
  undefined1 auStack_68 [68];
  
  if (iRam200fe328 == 0) {
    return;
  }
  if (0x1f < *(byte *)((int)param_2 + 10)) {
    return;
  }
  piVar6 = piRam200cece0;
  if (piRam200cece0 != (int *)0x200cece0) {
    do {
      iVar4 = FUN_0c347bf4(piVar6 + 2,param_2);
      if (iVar4 == 0) {
        if (piVar6 != (int *)0x0) {
          return;
        }
        break;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x200cece0);
  }
  func_0x0c596e18(auStack_9c,0,0x34);
  for (piVar6 = (int *)iRam200cece8; piVar6 != (int *)0x200cece8; piVar6 = (int *)*piVar6) {
    iVar4 = FUN_0c347bf4(piVar6 + 2,param_2);
    if (iVar4 == 0) {
      if (piVar6 != (int *)0x0) {
        if (*(char *)((int)piVar6 + 0x11) != '\0') {
          return;
        }
        if (*(char *)((int)param_2 + 9) != '\x04') {
          return;
        }
        iVar4 = (int)piVar6 + 0x13;
        uVar9 = 0;
        goto LAB_0c1e293e;
      }
      break;
    }
  }
  iVar4 = FUN_0caaed50(param_2,param_2 + 4,*(undefined1 *)((int)param_2 + 10),auStack_9c);
  if (-1 < iVar4 << 0x1f) {
    return;
  }
  iVar4 = FUN_0c1ec364(uStack_70 & 0xff);
  if (iVar4 == 0) {
    return;
  }
  puVar8 = (undefined4 *)ps_record_2(0x54,1);
  if (puVar8 != (undefined4 *)0x0) {
    uVar7 = *param_2;
    *(undefined2 *)(puVar8 + 3) = *(undefined2 *)(param_2 + 1);
    uVar3 = *(undefined1 *)(param_2 + 2);
    uVar1 = *(undefined1 *)((int)param_2 + 10);
    puVar8[2] = uVar7;
    *(undefined1 *)((int)puVar8 + 0xe) = uVar3;
    func_0x0c595e30((int)puVar8 + 0x13,param_2 + 4,uVar1);
    uVar3 = *(undefined1 *)((int)param_2 + 7);
    uVar1 = *(undefined1 *)((int)param_2 + 10);
    *puVar8 = 0x200cece8;
    puVar8[1] = puRam200cecec;
    *(undefined1 *)(puVar8 + 4) = uVar3;
    *(undefined1 *)((int)puVar8 + 0x12) = uVar1;
    *puRam200cecec = puVar8;
    puRam200cecec = puVar8;
    return;
  }
LAB_0c1e2b3c:
  FUN_0ca3dfe4(0x2cbce878,0x54,puVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while (uVar9 = uVar11 + 1 + (uint)*(byte *)(iVar4 + uVar11),
        uVar9 <= *(byte *)((int)piVar6 + 0x12)) {
LAB_0c1e293e:
    uVar11 = uVar9;
    if ((*(byte *)((int)piVar6 + 0x12) <= uVar11) || (*(byte *)(iVar4 + uVar11) == 0)) break;
  }
  func_0x0c595e30(auStack_68,iVar4,uVar11);
  func_0x0c595e30(auStack_68 + uVar11,param_2 + 4,*(undefined1 *)((int)param_2 + 10));
  iVar5 = FUN_0caaed50(piVar6 + 2,auStack_68,*(byte *)((int)param_2 + 10) + uVar11 & 0xffff,
                       auStack_9c);
  if (iVar5 << 0x1e < 0) {
    func_0x0c595e30((uint)*(byte *)((int)piVar6 + 0x12) + iVar4,param_2 + 4,
                    *(undefined1 *)((int)param_2 + 10));
    cVar2 = *(char *)((int)param_2 + 10);
    *(undefined1 *)((int)piVar6 + 0x11) = 1;
    *(char *)((int)piVar6 + 0x12) = *(char *)((int)piVar6 + 0x12) + cVar2;
    cVar2 = *(char *)((int)param_2 + 7);
    *(char *)(piVar6 + 4) = cVar2;
    uVar3 = *(undefined1 *)(param_2 + 2);
    piVar6 = (int *)ps_record_2(0x3c);
    if (piVar6 == (int *)0x0) {
      puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2cbce878,0x89,0);
      goto LAB_0c1e2b3c;
    }
    *(undefined1 *)((int)piVar6 + 0x36) = uStack_90;
    *(char *)((int)piVar6 + 0x37) = (char)uStack_70;
    *(undefined2 *)(piVar6 + 0xe) = uStack_6c;
    FUN_0c347d28(piVar6 + 2,auStack_9c);
    FUN_0c347d28(piVar6 + 4,auStack_96);
    *(undefined4 *)((int)piVar6 + 0x17) = uStack_8f;
    *(undefined1 *)((int)piVar6 + 0xe) = uVar3;
    *(undefined4 *)((int)piVar6 + 0x1b) = uStack_8b;
    *(undefined4 *)((int)piVar6 + 0x1f) = uStack_87;
    *(undefined4 *)((int)piVar6 + 0x23) = uStack_83;
    *(undefined4 *)((int)piVar6 + 0x27) = uStack_7f;
    *(undefined4 *)((int)piVar6 + 0x2b) = uStack_7b;
    *(undefined4 *)((int)piVar6 + 0x2f) = uStack_77;
    *(undefined2 *)((int)piVar6 + 0x33) = uStack_73;
    *(undefined1 *)((int)piVar6 + 0x35) = uStack_71;
    FUN_0ca4ef40(6,0,0x2cbce8b0,0x2cbcb8a4,0x2cbf5198,0x2cd78e24,cStack_6a);
    *(char *)((int)piVar6 + 0x16) = cVar2;
    if (cStack_6a != '\0') {
      cStack_6a = '\x01';
    }
    *(char *)((int)piVar6 + 0x3b) = cStack_6a;
    for (piVar10 = piRam200cece0; piVar10 != (int *)0x200cece0; piVar10 = (int *)*piVar10) {
      if (*(char *)((int)piVar10 + 0x16) < cVar2) {
        iVar4 = piVar10[1];
        *piVar6 = (int)piVar10;
        piVar6[1] = iVar4;
        *(int **)piVar10[1] = piVar6;
        piVar10[1] = (int)piVar6;
        goto LAB_0c1e2af6;
      }
    }
    *piVar6 = 0x200cece0;
    piVar6[1] = (int)piRam200cece4;
    *piRam200cece4 = (int)piVar6;
    piRam200cece4 = piVar6;
LAB_0c1e2af6:
    uRam200fe32c = 1;
    uVar7 = FUN_0c347c5c(auStack_9c);
    FUN_0ca4ef40(6,0,0x2cbce8d4,0x2cbcb8a4,0x2cbf5198,0x2cd78e40,&uStack_8f,uVar7,uStack_70,
                 uStack_6c);
  }
  return;
}


