// FUN_0c1dcf58 @ 0xc1dcf58  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined2 FUN_0c1dcf58(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr2;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  cStack_21 = '\x01';
  cStack_22 = (char)param_2;
  FUN_0c347d28(auStack_28,param_1);
  for (puVar3 = puRam200cec68; puVar3 != (undefined4 *)0x200cec68; puVar3 = (undefined4 *)*puVar3) {
    iVar8 = FUN_0c347bf4(puVar3 + 2,auStack_28);
    if (((iVar8 == 0) && (*(char *)((int)puVar3 + 0x52) == cStack_22)) &&
       (*(char *)((int)puVar3 + 0x53) == cStack_21)) {
      if (param_3 == 1) {
        return 0xffff;
      }
      puVar7 = puVar3 + 0x1d;
      puVar6 = (undefined4 *)*puVar7;
      goto joined_r0x0c1dcfb4;
    }
  }
  if (param_3 != 1) {
LAB_0c1dcfc6:
    FUN_0ca4ef40(3,0,0x2cbcd05c,0x2cbcb8a4,0x2cbe98d4,0x2cd78670);
    return 0xffff;
  }
  puVar3 = (undefined4 *)FUN_0ca57fd4(0x98);
  if (puVar3 == (undefined4 *)0x0) {
    iVar5 = FUN_0ca3dfe4(0x2cbcd07c,0xe5,0);
    iVar8 = 1;
LAB_0c1dd172:
    uVar2 = FUN_0ca3dfe4(0x2cbcd07c,0xf1,iVar5);
    coprocessor_storelong(0,in_cr2,param_1);
    *(undefined2 *)(iVar8 + 0x32) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = func_0x0c596e18(puVar3 + 2,0,0x90);
  puVar3[0x1d] = puVar3 + 0x1d;
  puVar3[0x1e] = puVar3 + 0x1d;
  *puVar3 = puVar3;
  puVar3[1] = puVar3;
  FUN_0c347d28(uVar4,param_1);
  if (uRam200cec60 < 0xfff1) {
    uRam200cec60 = uRam200cec60 + 1;
  }
  else {
    uRam200cec60 = 1;
  }
  iVar8 = 0;
  *(ushort *)((int)puVar3 + 0x4e) = uRam200cec60;
  *(char *)((int)puVar3 + 0x52) = (char)param_2;
  *(undefined1 *)((int)puVar3 + 0x53) = 1;
  *(undefined1 *)(puVar3 + 0x15) = 0;
  uVar1 = FUN_0c1db064(param_2,param_1);
  *(undefined1 *)((int)puVar3 + 0x72) = uVar1;
  FUN_0ca61a5c(5,puVar3 + 0x18);
  iVar5 = ps_record_2(0x68,1);
  puVar3[0x16] = iVar5;
  if (iVar5 == 0) goto LAB_0c1dd172;
  uVar4 = FUN_0c1d9534();
  FUN_0c2809d0(uVar4,puVar3[0x16]);
  *puVar3 = 0x200cec68;
  puVar3[1] = puRam200cec6c;
  *puRam200cec6c = puVar3;
  uVar2 = *(undefined2 *)((int)puVar3 + 0x4e);
  puRam200cec6c = puVar3;
  uVar4 = FUN_0c347c5c(param_1);
  for (puVar7 = puRam200cec68; puVar7 != (undefined4 *)0x200cec68; puVar7 = (undefined4 *)*puVar7) {
    iVar8 = iVar8 + 1;
  }
  FUN_0ca4ef40(4,0,0x2cbcd0b8,0x2cbcb8a4,0x2cbe98d4,0x2cd78658,uVar2,uVar4,
               *(undefined1 *)((int)puVar3 + 0x53),*(undefined1 *)((int)puVar3 + 0x52),iVar8);
  if (*(char *)((int)puVar3 + 0x72) == '\0') goto LAB_0c1dd0c6;
LAB_0c1dd15e:
  FUN_0c1db0c0(1,0x2cbcd100);
LAB_0c1dd0c6:
  return *(undefined2 *)((int)puVar3 + 0x4e);
joined_r0x0c1dcfb4:
  if (puVar7 == puVar6) goto LAB_0c1dd0cc;
  if (*(byte *)(puVar6 + 2) == param_3) goto LAB_0c1dcfc6;
  puVar6 = (undefined4 *)*puVar6;
  goto joined_r0x0c1dcfb4;
LAB_0c1dd0cc:
  puVar6 = (undefined4 *)ps_record_2(0x24,1);
  if (puVar6 != (undefined4 *)0x0) {
    FUN_0c347d28((int)puVar6 + 9,param_1);
    if (uRam200cec60 < 0xfff1) {
      uRam200cec60 = uRam200cec60 + 1;
    }
    else {
      uRam200cec60 = 1;
    }
    *(ushort *)(puVar6 + 4) = uRam200cec60;
    *(char *)(puVar6 + 2) = (char)param_3;
    puVar6[8] = puVar3;
    *(undefined2 *)((int)puVar6 + 0x12) = 0x17;
    puVar6[6] = 0xffffffff;
    uVar4 = puVar3[0x1e];
    *puVar6 = puVar7;
    puVar6[1] = uVar4;
    *(undefined4 **)puVar3[0x1e] = puVar6;
    puVar3[0x1e] = puVar6;
    uVar2 = *(undefined2 *)(puVar6 + 4);
    uVar4 = FUN_0c347c5c((int)puVar6 + 9);
    FUN_0ca4ef40(4,0,0x2cbcd10c,0x2cbcb8a4,0x2cbe98d4,0x2cd78670,uVar2,uVar4,
                 *(undefined1 *)(puVar6 + 2));
    return *(undefined2 *)(puVar6 + 4);
  }
  FUN_0ca3dfe4(0x2cbcd07c,0x11d,0);
  goto LAB_0c1dd15e;
}


