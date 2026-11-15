// readjust_scroll @ 0xc3fed68  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c4bef38) overlaps instruction at (ram,0x0c4bef36)
    */

uint * readjust_scroll(uint *param_1,uint *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined *puVar9;
  char cVar10;
  uint *puVar11;
  uint *unaff_r5;
  int *unaff_r6;
  undefined1 *puVar12;
  int unaff_r8;
  uint **ppuVar13;
  uint **ppuVar14;
  undefined4 in_cr3;
  uint in_stack_00000008;
  uint *puStack_2c;
  uint *puStack_28;
  uint uStack_18;
  uint uStack_14;
  
  puVar12 = &stack0xfffffff0;
  puVar7 = &uStack_18;
  ppuVar14 = (uint **)&uStack_18;
  ppuVar13 = (uint **)&uStack_18;
  *param_1 = 0;
  param_1[1] = 0;
  uVar8 = uRam2010c990;
  switch(param_2) {
  case (uint *)0x0:
  case (uint *)0x1:
  case (uint *)0x3:
  case (uint *)0xf:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19674);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    puVar9 = &UNK_0c3fee14;
    puVar6 = param_1;
    switch(param_2) {
    case (uint *)0x2:
    case (uint *)0x4:
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x8:
    case (uint *)0x9:
    case (uint *)0xa:
    case (uint *)0xb:
    case (uint *)0xc:
    case (uint *)0xd:
    case (uint *)0xe:
code_r0x0c4bed96:
      bVar2 = func_0x0c4ba58c();
      uVar8 = (uint)bVar2;
      if (unaff_r8 == 6) {
        uVar4 = func_0x0c4f81a4();
        if (uVar8 == 1) {
          uVar4 = func_0x0c4f8010();
        }
        puVar7 = (uint *)func_0x0c4f7e08(uVar4,0x3a);
        if (puVar7 != (uint *)0x0) {
          bRam20113d74 = 0;
          uRam20113d78 = 0;
          uRam20113d78 = func_0x0c4f7af4(puVar7,*puVar7,4);
          uStack_18 = *puVar7;
          if (uStack_18 == 2) {
code_r0x0c4beeee:
            bRam20113d74 = (byte)uStack_18;
          }
          else if (uStack_18 == 0x32) {
            uStack_18 = 3;
            bRam20113d74 = 3;
          }
          else {
            if (uStack_18 == 1) goto code_r0x0c4beeee;
            bRam20113d74 = 0;
            uRam20113d78 = 0;
            uStack_18 = *puVar7;
            func_0x0c130d20(3,0x2cbb1998,0x2cb7aa24,0x2cd26d44);
            uStack_18 = (uint)bRam20113d74;
          }
          uStack_14 = uRam20113d78;
          func_0x0c130d20(6,0x2cbb19b8,0x2cb7aa24,0x2cd26d44);
        }
        func_0x0c4f75d8(uVar4);
        if (unaff_r5 == (uint *)0x0) {
          cRam200d4905 = '\x01';
          iVar3 = func_0x0c4cd81c(6);
        }
        else {
          iVar3 = func_0x0c4cd81c(6);
        }
        bVar1 = uVar8 - 2 < 3;
        iVar5 = func_0x0c4dceb0();
        if (iVar5 != 0) {
          uStack_14 = (uint)in_stack_00000008._2_1_;
          uStack_18 = in_stack_00000008 & 0xffff;
          cRam200d4905 = '\0';
          func_0x0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
          goto code_r0x0c4bed10;
        }
      }
      else if (unaff_r5 == (uint *)0x0) {
        cRam200d4905 = '\x01';
        iVar3 = func_0x0c4cd81c();
        if (uVar8 - 2 < 3) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = uVar8 - 2 < 3;
        iVar3 = func_0x0c4cd81c();
      }
      uStack_14 = (uint)in_stack_00000008._2_1_;
      uStack_18 = in_stack_00000008 & 0xffff;
      func_0x0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
      if ((!bVar1) && ((iVar3 == 0 || ((unaff_r5 != (uint *)0x0 && (cRam200d4905 != '\0')))))) {
        puVar7 = (uint *)func_0x0c130d20(6,0x2cbb1a1c,0x2cb7aa24,0x2cd26d44);
        return puVar7;
      }
code_r0x0c4bed10:
      puVar7 = (uint *)func_0x0c4be328(0x1a,0x14,&stack0xfffffff8,0xb8);
      return puVar7;
    case (uint *)0xf:
      param_2 = (uint *)0xe9c7460c;
    case (uint *)0x3:
      puStack_28 = unaff_r5 + -0x1d;
      puVar6 = (uint *)0x11;
      ppuVar13 = &puStack_2c;
      puStack_2c = param_1;
    case (uint *)0x1:
      ppuVar14 = ppuVar13 + -7;
      puVar9 = (undefined *)0x0;
      unaff_r6 = (int *)0x200d4900;
    case (uint *)0x0:
      puVar12 = (undefined1 *)((int)ppuVar14 + 8);
      iVar3 = *unaff_r6;
      break;
    default:
LAB_0c3fed96:
      *(char *)param_1 = '\0';
      return param_1;
    }
    goto code_r0x0c4bef32;
  case (uint *)0x4:
  case (uint *)0x5:
  case (uint *)0x6:
  case (uint *)0x7:
  case (uint *)0x12:
  case (uint *)0x14:
  case (uint *)0x15:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    param_2 = param_2 + -1;
    puVar9 = &UNK_0c3fedb8;
    iVar3 = iRam2010cc58;
    puVar11 = param_1;
    puVar6 = unaff_r5;
    ppuVar14 = (uint **)&uStack_18;
    switch(param_2) {
    case (uint *)0x0:
      coprocessor_store(7,in_cr3,param_2);
      return param_1;
    case (uint *)0x1:
      goto code_r0x0c4bef56;
    case (uint *)0x3:
code_r0x0c4bef4a:
      *(short *)(puVar12 + 0xc) = (short)puVar11;
      func_0x0c130d20(param_1,param_2,puVar9,iVar3);
    case (uint *)0x2:
      param_1 = (uint *)*unaff_r6;
      puVar9 = (undefined *)(uint)uRam2cd27ed0;
code_r0x0c4bef56:
      puVar7 = (uint *)func_0x0c2297a0(param_1,puVar12 + 8,puVar9);
      return puVar7;
    case (uint *)0x4:
      goto code_r0x0c4bef44;
    case (uint *)0x5:
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x8:
    case (uint *)0x9:
    case (uint *)0xa:
    case (uint *)0xb:
    case (uint *)0xc:
    case (uint *)0xd:
    case (uint *)0xf:
      goto code_r0x0c4bed96;
    case (uint *)0xe:
      *(char *)((int)param_1 * 2) = (char)param_1;
      goto code_r0x0c4bef3c;
    case (uint *)0x10:
      puVar9 = (undefined *)0x2;
      ppuVar14 = (uint **)&uStack_18;
    case (uint *)0x11:
code_r0x0c4bef32:
      *(undefined **)(puVar12 + 8) = puVar9;
      *(undefined **)(puVar12 + 0xc) = puVar9;
      puVar11 = param_2;
      unaff_r5 = puVar6;
      puVar7 = (uint *)ppuVar14;
      if (iVar3 < (int)puVar9) {
        *ppuVar14 = (uint *)puVar9;
        *(undefined **)(puVar12 + 4) = puVar9;
        iVar3 = func_0x0c22965c(0x2cd27ecc,puVar9,puVar12 + 4,1);
        *unaff_r6 = iVar3;
        if (iVar3 < 0) {
          puVar7 = (uint *)func_0x0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
          return puVar7;
        }
      }
code_r0x0c4bef3c:
      *puVar7 = (uint)unaff_r5;
      puVar7[1] = (uint)puVar11;
      param_1 = (uint *)0x6;
      iVar3 = 0x2cd26d28;
code_r0x0c4bef44:
      puVar9 = (undefined *)0x2cb7aa24;
      param_2 = (uint *)0x2cbb1a6c;
      *(uint **)(puVar12 + 8) = unaff_r5;
      goto code_r0x0c4bef4a;
    default:
      goto LAB_0c3fed96;
    }
  case (uint *)0x8:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19634);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    cVar10 = *(char *)(iRam2010cc58 + 0xb);
    if (cVar10 != '\0') {
      cVar10 = '\x01';
    }
    *(char *)param_1 = cVar10;
    break;
  case (uint *)0x9:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19648);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    *(char *)param_1 = *(char *)(iRam2010cc58 + 10);
    break;
  case (uint *)0xa:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19624);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0xc);
    break;
  case (uint *)0xb:
    if (cRam2010c9b8 == '\0') {
      func_0x0c130d20(3,0x2cb87ec4,0x2cb877e8,0x2cd19610);
    }
    else {
      iVar3 = (**(code **)(iRam200eb658 + 0xc))(0x2010c9b8);
      if (iVar3 != 0) {
        uVar8 = (uint)*(ushort *)(iVar3 + 0x10);
        goto code_r0x0c3feea2;
      }
      uStack_18 = 0x2010c9b8;
      func_0x0c130d20(3,0x2cb87ee4,0x2cb877e8,0x2cd19610);
    }
    uVar8 = 0;
    goto code_r0x0c3feea2;
  case (uint *)0xc:
    uVar8 = *(uint *)(iRam2010cc58 + 0x10);
code_r0x0c3feea2:
    *param_1 = uVar8;
    return param_1;
  case (uint *)0xd:
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0x14);
    break;
  case (uint *)0xe:
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0x15);
    break;
  case (uint *)0x10:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd195fc);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0x16);
    break;
  case (uint *)0x11:
    if (iRam2010cc58 == 0) {
      func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd195ec);
      do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
      } while( true );
    }
    *param_1 = uRam2010c98c;
    param_1[1] = uVar8;
    break;
  case (uint *)0x13:
    uVar8 = *(uint *)(iRam2010cc58 + 0x1c);
    *param_1 = *(uint *)(iRam2010cc58 + 0x18);
    param_1[1] = uVar8;
    break;
  case (uint *)0x16:
    iVar3 = func_0x0c4b9ef0();
    if (iVar3 == 0) {
      *(undefined1 *)(iRam2010cc58 + 0x20) = 0;
      *(char *)param_1 = '\0';
    }
    else {
      *(undefined1 *)(iRam2010cc58 + 0x20) = 1;
      *(char *)param_1 = '\x01';
    }
  }
  return param_1;
}


