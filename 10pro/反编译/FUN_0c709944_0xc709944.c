// FUN_0c709944 @ 0xc709944  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c709944(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
            undefined4 param_7,int param_8)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_cr14;
  undefined4 in_stack_00000038;
  code *in_stack_00000044;
  
  coprocessor_load(8,in_cr14,param_4);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined2 *)(param_4 + 0xc0) = 0xcf;
  puVar3 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)(unaff_r6 >> 0x1c);
  *(int *)(param_4 + 0x88 + (int)unaff_r4) = param_3;
  if ((unaff_r6 >> 0x1b & 1U) != 0 && puVar6 != (undefined4 *)0x0) {
    iVar4 = unaff_r5 >> 0x20;
    if ((iVar4 < 0) && (iVar4 == 0)) {
      if (!SBORROW4(param_1,0xa5)) {
        return param_5;
      }
      return (undefined4 *)0xcf;
    }
    uVar7 = *(undefined4 *)(param_3 + 0x44);
    puVar6 = *(undefined4 **)(param_3 + iVar4);
    if (&param_5 == (undefined4 **)0xfffffe93) {
      *unaff_r4 = 0xcf;
      unaff_r4[1] = puVar6;
      unaff_r4[2] = &stack0x0000016d;
      unaff_r4[3] = 0xffffffff;
      unaff_r4[4] = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0c7099de:
    puVar5 = unaff_r8;
    if (puVar6 < unaff_r4) {
      if (unaff_r4 == unaff_r10) {
        puVar5 = (undefined4 *)0x1b5d22bf;
      }
      else {
        if (unaff_r4 != unaff_r11) {
          if (unaff_r4 == (undefined4 *)0x81fc3f9a) goto LAB_0c7099d6;
          goto LAB_0c7099de;
        }
        puVar5 = (undefined4 *)0x2980657e;
        if (param_8 == 0) {
          puVar5 = unaff_r10;
        }
      }
    }
    else {
      if (unaff_r4 == puVar3) {
        FUN_0c7094d0();
        goto LAB_0c7099d6;
      }
      if (unaff_r4 == unaff_r8) {
        return (undefined4 *)0x1b5d22bf;
      }
      if (unaff_r4 != (undefined4 *)0x1b5d22bf) goto LAB_0c7099de;
      FUN_0c709730();
      puVar5 = (undefined4 *)0x81fc3f9a;
    }
LAB_0c7099d6:
    puVar6 = (undefined4 *)0x4d841e4e;
    puVar3 = (undefined4 *)0x2980657e;
    unaff_r4 = puVar5;
    goto LAB_0c7099de;
  }
LAB_0c709754:
  while (puVar5 = puVar3, puVar5 == unaff_r11) {
    puVar6 = puVar6 + -4;
    unaff_r5 = unaff_r5 + 0x10;
    unaff_r8 = unaff_r8 + 4;
LAB_0c709936:
    puVar3 = (undefined4 *)0x8c469842;
  }
  puVar3 = puVar5;
  if (unaff_r11 < puVar5) {
    if (puVar5 == (undefined4 *)0xb03c3a6b) {
      puVar3 = _FUN_0c709944;
      if (param_6 != 0) {
        puVar3 = (undefined4 *)0x41008ffe;
      }
    }
    else if (puVar5 < (undefined4 *)0xb03c3a6c) {
      if (puVar5 == (undefined4 *)0x9b4a1994) {
LAB_0c70979c:
        puVar3 = (undefined4 *)0x396bf46;
      }
      else if (puVar5 < (undefined4 *)0x9b4a1995) {
        if (puVar5 == (undefined4 *)0x8c469842) {
          puVar3 = (undefined4 *)0xd9a1511a;
          if (puVar6 != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x50956443;
          }
        }
        else if (puVar5 == (undefined4 *)0x9482d018) {
          unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
          puVar3 = (undefined4 *)0x5a290a3f;
        }
        else if ((puVar5 == (undefined4 *)0x81fd8a55) &&
                (puVar3 = puRam0c709948, (undefined4 *)0x10 < puVar6)) {
          puVar3 = unaff_r11;
        }
      }
      else if (puVar5 == (undefined4 *)0xaf63102b) {
        (*in_stack_00000044)(unaff_r5,&param_7);
        unaff_r4 = (undefined4 *)0x0;
        puVar3 = (undefined4 *)0x2bd42f7a;
      }
      else if (puVar5 == (undefined4 *)0xaff46a85) {
LAB_0c7098a2:
        puVar3 = (undefined4 *)0x2301f807;
      }
      else if ((puVar5 == (undefined4 *)0xaf1c1736) &&
              (puVar3 = (undefined4 *)0x81fd8a55, unaff_r10 != (undefined4 *)0x0)) {
        puVar3 = (undefined4 *)0x20cf38a5;
      }
    }
    else if (puVar5 == (undefined4 *)0xd64b245a) {
LAB_0c7097f2:
      puVar3 = (undefined4 *)0x6da0db03;
    }
    else if (puVar5 < (undefined4 *)0xd64b245b) {
      if (puVar5 == _FUN_0c709974) {
        unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
        puVar3 = (undefined4 *)0xd64b245a;
      }
      else if (puVar5 == _FUN_0c7099a4) {
        puVar3 = (undefined4 *)0x9482d018;
      }
      else if (puVar5 == (undefined4 *)0xb3a4e879) {
        (&stack0x00000070)[(int)unaff_r4] = *(undefined1 *)(unaff_r5 + (int)unaff_r4);
        goto LAB_0c7098a2;
      }
    }
    else if (puVar5 == (undefined4 *)0xdf5adc4c) {
      puVar3 = (undefined4 *)0x58d26c57;
    }
    else {
      puVar2 = (undefined4 *)0xd9a1511a;
      if (puVar5 == _FUN_0c709944) goto LAB_0c709816;
      if (puVar5 == (undefined4 *)0xd9a1511a) {
        return puVar2;
      }
    }
    goto LAB_0c709754;
  }
  if (puVar5 == puRam0c709948) {
LAB_0c7097c8:
    puVar3 = (undefined4 *)0xdf5adc4c;
    goto LAB_0c709754;
  }
  if (puRam0c709948 < puVar5) {
    if (puVar5 == (undefined4 *)0x50956443) {
      puVar3 = (undefined4 *)0xaf63102b;
      goto LAB_0c709754;
    }
    if (puVar5 < (undefined4 *)0x50956444) {
      if (puVar5 == (undefined4 *)0x41008ffe) goto LAB_0c709936;
      puVar3 = _FUN_0c709974;
      if ((puVar5 != (undefined4 *)0x4a9f3210) &&
         (puVar3 = puVar5, puVar5 == (undefined4 *)0x2bd42f7a)) goto LAB_0c7097f2;
      goto LAB_0c709754;
    }
    puVar2 = (undefined4 *)0x5a290a3f;
    if (puVar5 == (undefined4 *)0x5a290a3f) {
      puVar3 = (undefined4 *)0xaff46a85;
      goto LAB_0c709754;
    }
    if (puVar5 == (undefined4 *)0x6da0db03) {
      unaff_r10 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0xd419f11;
      goto LAB_0c709754;
    }
    if (puVar5 != (undefined4 *)0x58d26c57) goto LAB_0c709754;
  }
  else {
    if (puVar5 == (undefined4 *)0x20cf38a5) {
      uVar1 = *(undefined1 *)(unaff_r5 + (int)unaff_r4);
      *(byte *)((int)unaff_r8 + (int)unaff_r4) =
           *(byte *)((int)&param_7 + (int)unaff_r4) ^ (&stack0x00000070)[(int)unaff_r4];
      (&stack0x00000070)[(int)unaff_r4] = uVar1;
      puVar3 = (undefined4 *)0x4a9f3210;
      goto LAB_0c709754;
    }
    if ((undefined4 *)0x20cf38a5 < puVar5) {
      if (puVar5 == (undefined4 *)0x2301f807) {
        (&stack0x00000070)[(int)unaff_r4] = *(undefined1 *)(unaff_r5 + (int)unaff_r4);
        puVar3 = _FUN_0c7099a4;
      }
      else {
        if (puVar5 == (undefined4 *)0x2774cbbf) goto LAB_0c70979c;
        if (puVar5 == (undefined4 *)0x218e374e) goto LAB_0c7097c8;
      }
      goto LAB_0c709754;
    }
    puVar2 = (undefined4 *)0x16618718;
    if (puVar5 == (undefined4 *)0x16618718) {
      puVar3 = (undefined4 *)0xd9a1511a;
      goto LAB_0c709754;
    }
    if ((undefined4 *)0x16618718 < puVar5) {
      if (puVar5 == (undefined4 *)0x1c73ae5b) {
        unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
        puVar3 = _FUN_0c709974;
      }
      goto LAB_0c709754;
    }
    if (puVar5 != (undefined4 *)0x396bf46) {
      if (puVar5 == (undefined4 *)0xd419f11) {
        unaff_r10 = (undefined4 *)(uint)(unaff_r4 < puVar6);
        puVar3 = (undefined4 *)0xaf1c1736;
      }
      goto LAB_0c709754;
    }
  }
LAB_0c709816:
  puVar3 = puVar2;
  goto LAB_0c709754;
}


