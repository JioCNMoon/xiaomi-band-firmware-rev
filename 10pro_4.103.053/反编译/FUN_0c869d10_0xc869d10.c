// FUN_0c869d10 @ 0xc869d10  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c869edc) */

void FUN_0c869d10(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_28 [4];
  uint uStack_24;
  
  puVar8 = auStack_28;
  piVar5 = param_1;
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x19) << 0x19)) {
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0x3f | 0x40;
    FUN_0c390d64(0xc869689,param_1);
  }
  do {
    piVar6 = param_1;
    if ((code *)piVar5[0xf] != (code *)0x0) {
      (*(code *)piVar5[0xf])(param_1,3,0);
      FUN_0c8f0d54(1,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
      goto LAB_0c869d4c;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
  FUN_0c8f0d54(1,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c869d4c:
  do {
    if (piVar6[0x15] != 0) {
      if ((param_1[0xe] == 0) || ((param_1[10] != 0 && (FUN_0c870414(), param_1[0xe] == 0)))) {
        iVar1 = FUN_0c8ab0dc(iRam201168a8);
        param_1[0xe] = iVar1;
        uVar2 = FUN_0c8fcb48();
        uVar3 = FUN_0c8fcb58();
        func_0x0c596248(iVar1,uVar2,uVar3);
        FUN_0c86d648(param_1);
        if (param_1[0xe] != 0) {
          func_0x0c5974a8();
          uVar2 = func_0x0c597228();
          uStack_24 = func_0x0c596100(uVar2,0,0x27);
          func_0x0c597700(iRam201168a8,uStack_24 & 0xff,0);
          (*(code *)piVar6[0x15])(param_1,param_1[0xe],uRam201168b0);
          *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 0x20;
          iVar1 = func_0x0c597298(param_1[0xe]);
          if (iRam201168a8 == iVar1) {
            uVar2 = FUN_0c8ab9f8();
            func_0x0c596078(uVar2,0);
            func_0x0c5963f0(param_1[0xe],uVar2);
          }
          goto LAB_0c869dd8;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccc066c,0x6f8,0);
      }
      uVar2 = 0xc869e3f;
      FUN_0ca3dfe4(0x2ccc066c,0x70c);
      iVar1 = (int)param_1 << 0x19;
      if ((cRam0000003e == '\x02') || (puVar7 = auStack_28, cRam0000003e == '\x04')) {
        FUN_0c869d10(0x11);
        puVar7 = puVar8;
      }
      FUN_0c869734(0x11);
      iVar4 = norflash_calib_seq_pattern_valid_4();
      if (iVar4 != 2) goto LAB_0c869eaa;
      if (cRam200eae8c == '\0') {
        if ((cRam0000003e != '\x11') && (cRam2011690c != 0)) {
          FUN_0c8697f4(uRam00000021,uRam00000025,uRam00000027,(int)cRam2011690c,iVar1,param_1,puVar7
                       ,uVar2);
        }
        goto LAB_0c869eaa;
      }
      if ((cRam0000003e != '\b') && (cRam0000003e != '\x12')) goto LAB_0c869e88;
      if (cRam201168ac == '\0') goto LAB_0c869efa;
      piVar5 = (int *)0x11;
      break;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) {
LAB_0c869dd8:
      *(undefined1 *)((int)param_1 + 0x2d) = 5;
      return;
    }
  } while( true );
  while (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0) {
    if ((code *)piVar5[0x18] != (code *)0x0) {
      (*(code *)piVar5[0x18])(0x11,uRam201168b0);
      break;
    }
  }
LAB_0c869efa:
  piVar5 = (int *)0x11;
  do {
    if ((code *)piVar5[0xf] != (code *)0x0) {
      (*(code *)piVar5[0xf])(0x11,5,0);
      FUN_0c8f0d54(3,uRam00000027,uRam00000025);
      goto LAB_0c869f1c;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
  FUN_0c8f0d54(3,uRam00000027,uRam00000025);
LAB_0c869f1c:
  piVar5 = (int *)0x11;
  do {
    if ((code *)piVar5[0x17] != (code *)0x0) {
      (*(code *)piVar5[0x17])(0x11);
      break;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
  cRam0000003e = '\x11';
  if (cRam2011690c != '\0') {
    FUN_0c8697f4(uRam00000021,uRam00000025,uRam00000027);
  }
LAB_0c869e88:
  func_0x0c5964b8(uRam00000049,1);
  iVar1 = (bRam00000029 & 3) - 1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_0c8abb98(iVar1);
  FUN_0c8fc83c(((uint)bRam00000029 << 0x1c) >> 0x1e);
LAB_0c869eaa:
  if (cRam0000003f == '\a') {
    piVar5 = (int *)0x11;
    do {
      if ((code *)piVar5[0xf] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c869eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar5[0xf])(0x11,9,0);
        return;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return;
}


