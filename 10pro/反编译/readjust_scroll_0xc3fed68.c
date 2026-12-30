// readjust_scroll @ 0xc3fed68  (thumb)

/* WARNING: Instruction at (ram,0x0c4bef38) overlaps instruction at (ram,0x0c4bef36)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * readjust_scroll(uint *param_1,uint *param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined *puVar10;
  char cVar11;
  uint *puVar12;
  uint *unaff_r5;
  int *unaff_r6;
  undefined1 *puVar13;
  int unaff_r8;
  uint **ppuVar14;
  uint **ppuVar15;
  undefined4 in_cr3;
  uint in_stack_00000008;
  uint *puStack_2c;
  uint *puStack_28;
  uint uStack_18;
  uint uStack_14;
  
  puVar13 = &stack0xfffffff0;
  puVar8 = &uStack_18;
  ppuVar15 = (uint **)&uStack_18;
  ppuVar14 = (uint **)&uStack_18;
  *param_1 = 0;
  param_1[1] = 0;
  uVar9 = uRam2010c990;
  switch(param_2) {
  case (uint *)0x0:
  case (uint *)0x1:
  case (uint *)0x3:
  case (uint *)0xf:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19674);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    puVar10 = &UNK_0c3fee14;
    puVar7 = param_1;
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
FUN_0c4bed96:
      bVar3 = FUN_0c4ba58c();
      uVar9 = (uint)bVar3;
      if (unaff_r8 == 6) {
        uVar5 = FUN_0c4f81a4();
        if (uVar9 == 1) {
          uVar5 = FUN_0c4f8010();
        }
        puVar8 = (uint *)FUN_0c4f7e08(uVar5,0x3a);
        pbVar2 = _FUN_0c4bef20;
        if (puVar8 != (uint *)0x0) {
          *_FUN_0c4bef20 = 0;
          pbVar2[4] = 0;
          pbVar2[5] = 0;
          pbVar2[6] = 0;
          pbVar2[7] = 0;
          uStack_14 = FUN_0c4f7af4(puVar8,*puVar8,4);
          *(uint *)(pbVar2 + 4) = uStack_14;
          uStack_18 = *puVar8;
          if (uStack_18 == 2) {
code_r0x0c4beeee:
            *pbVar2 = (byte)uStack_18;
          }
          else if (uStack_18 == 0x32) {
            uStack_18 = 3;
            *pbVar2 = 3;
          }
          else {
            if (uStack_18 == 1) goto code_r0x0c4beeee;
            *pbVar2 = 0;
            pbVar2[4] = 0;
            pbVar2[5] = 0;
            pbVar2[6] = 0;
            pbVar2[7] = 0;
            uStack_18 = *puVar8;
            FUN_0c130d20(3,0x2cbb1998,0x2cb7aa24,0x2cd26d44);
            uStack_18 = (uint)*pbVar2;
            uStack_14 = *(uint *)(pbVar2 + 4);
          }
          FUN_0c130d20(6,0x2cbb19b8,0x2cb7aa24,0x2cd26d44);
        }
        FUN_0c4f75d8(uVar5);
        if (unaff_r5 == (uint *)0x0) {
          cRam200d4905 = '\x01';
          iVar4 = FUN_0c4cd81c(6);
        }
        else {
          iVar4 = FUN_0c4cd81c(6);
        }
        bVar1 = uVar9 - 2 < 3;
        iVar6 = FUN_0c4dceb0();
        if (iVar6 != 0) {
          uStack_14 = (uint)in_stack_00000008._2_1_;
          uStack_18 = in_stack_00000008 & 0xffff;
          cRam200d4905 = '\0';
          FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
          goto code_r0x0c4bed10;
        }
      }
      else if (unaff_r5 == (uint *)0x0) {
        cRam200d4905 = '\x01';
        iVar4 = FUN_0c4cd81c();
        if (uVar9 - 2 < 3) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = uVar9 - 2 < 3;
        iVar4 = FUN_0c4cd81c();
      }
      uStack_14 = (uint)in_stack_00000008._2_1_;
      uStack_18 = in_stack_00000008 & 0xffff;
      FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
      if ((!bVar1) && ((iVar4 == 0 || ((unaff_r5 != (uint *)0x0 && (cRam200d4905 != '\0')))))) {
        puVar8 = (uint *)FUN_0c130d20(6,0x2cbb1a1c,0x2cb7aa24,0x2cd26d44);
        return puVar8;
      }
code_r0x0c4bed10:
      puVar8 = (uint *)FUN_0c4be328(0x1a,0x14,&stack0xfffffff8,0xb8);
      return puVar8;
    case (uint *)0xf:
      param_2 = (uint *)0xe9c7460c;
    case (uint *)0x3:
      puStack_28 = unaff_r5 + -0x1d;
      puVar7 = (uint *)0x11;
      ppuVar14 = &puStack_2c;
      puStack_2c = param_1;
    case (uint *)0x1:
      ppuVar15 = ppuVar14 + -7;
      puVar10 = (undefined *)0x0;
      unaff_r6 = (int *)0x200d4900;
    case (uint *)0x0:
      puVar13 = (undefined1 *)((int)ppuVar15 + 8);
      iVar4 = *unaff_r6;
      break;
    default:
code_r0x0c3fed96:
      *(char *)param_1 = '\0';
      return param_1;
    }
    goto FUN_0c4bef32;
  case (uint *)0x4:
  case (uint *)0x5:
  case (uint *)0x6:
  case (uint *)0x7:
  case (uint *)0x12:
  case (uint *)0x14:
  case (uint *)0x15:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    param_2 = param_2 + -1;
    puVar10 = &UNK_0c3fedb8;
    iVar4 = iRam2010cc58;
    puVar12 = param_1;
    puVar7 = unaff_r5;
    ppuVar15 = (uint **)&uStack_18;
    switch(param_2) {
    case (uint *)0x0:
      coprocessor_store(7,in_cr3,param_2);
      return param_1;
    case (uint *)0x1:
      goto FUN_0c4bef56;
    case (uint *)0x3:
FUN_0c4bef4a:
      *(short *)(puVar13 + 0xc) = (short)puVar12;
      FUN_0c130d20(param_1,param_2,puVar10,iVar4);
    case (uint *)0x2:
      param_1 = (uint *)*unaff_r6;
      puVar10 = (undefined *)(uint)uRam2cd27ed0;
FUN_0c4bef56:
      puVar8 = (uint *)FUN_0c2297a0(param_1,puVar13 + 8,puVar10);
      return puVar8;
    case (uint *)0x4:
      goto FUN_0c4bef44;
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
      goto FUN_0c4bed96;
    case (uint *)0xe:
      *(char *)((int)param_1 * 2) = (char)param_1;
      goto code_r0x0c4bef3c;
    case (uint *)0x10:
      puVar10 = (undefined *)0x2;
      ppuVar15 = (uint **)&uStack_18;
    case (uint *)0x11:
FUN_0c4bef32:
      *(undefined **)(puVar13 + 8) = puVar10;
      *(undefined **)(puVar13 + 0xc) = puVar10;
      puVar12 = param_2;
      unaff_r5 = puVar7;
      puVar8 = (uint *)ppuVar15;
      if (iVar4 < (int)puVar10) {
        *ppuVar15 = (uint *)puVar10;
        *(undefined **)(puVar13 + 4) = puVar10;
        iVar4 = FUN_0c22965c(0x2cd27ecc,puVar10,puVar13 + 4,1);
        *unaff_r6 = iVar4;
        if (iVar4 < 0) {
          puVar8 = (uint *)FUN_0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
          return puVar8;
        }
      }
code_r0x0c4bef3c:
      *puVar8 = (uint)unaff_r5;
      puVar8[1] = (uint)puVar12;
      param_1 = (uint *)0x6;
      iVar4 = 0x2cd26d28;
FUN_0c4bef44:
      puVar10 = (undefined *)0x2cb7aa24;
      param_2 = (uint *)0x2cbb1a6c;
      *(uint **)(puVar13 + 8) = unaff_r5;
      goto FUN_0c4bef4a;
    default:
      goto code_r0x0c3fed96;
    }
  case (uint *)0x8:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19634);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    cVar11 = *(char *)(iRam2010cc58 + 0xb);
    if (cVar11 != '\0') {
      cVar11 = '\x01';
    }
    *(char *)param_1 = cVar11;
    break;
  case (uint *)0x9:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19648);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *(char *)param_1 = *(char *)(iRam2010cc58 + 10);
    break;
  case (uint *)0xa:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19624);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0xc);
    break;
  case (uint *)0xb:
    if (cRam2010c9b8 == '\0') {
      FUN_0c130d20(3,0x2cb87ec4,0x2cb877e8,0x2cd19610);
    }
    else {
      iVar4 = (**(code **)(iRam200eb658 + 0xc))(0x2010c9b8);
      if (iVar4 != 0) {
        uVar9 = (uint)*(ushort *)(iVar4 + 0x10);
        goto LAB_0c3feea2;
      }
      uStack_18 = 0x2010c9b8;
      FUN_0c130d20(3,0x2cb87ee4,0x2cb877e8,0x2cd19610);
    }
    uVar9 = 0;
    goto LAB_0c3feea2;
  case (uint *)0xc:
    uVar9 = *(uint *)(iRam2010cc58 + 0x10);
LAB_0c3feea2:
    *param_1 = uVar9;
    return param_1;
  case (uint *)0xd:
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0x14);
    break;
  case (uint *)0xe:
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0x15);
    break;
  case (uint *)0x10:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd195fc);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *(char *)param_1 = *(char *)(iRam2010cc58 + 0x16);
    break;
  case (uint *)0x11:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd195ec);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *param_1 = uRam2010c98c;
    param_1[1] = uVar9;
    break;
  case (uint *)0x13:
    uVar9 = *(uint *)(iRam2010cc58 + 0x1c);
    *param_1 = *(uint *)(iRam2010cc58 + 0x18);
    param_1[1] = uVar9;
    break;
  case (uint *)0x16:
    iVar4 = FUN_0c4b9ef0();
    if (iVar4 == 0) {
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


