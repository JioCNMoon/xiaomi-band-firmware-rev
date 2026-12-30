// FUN_0c3fed70 @ 0xc3fed70  (thumb)

/* WARNING: Instruction at (ram,0x0c4bef38) overlaps instruction at (ram,0x0c4bef36)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fed70(char *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,uint param_9)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  char cVar10;
  uint uVar11;
  uint *unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  undefined4 *puVar12;
  int unaff_r8;
  undefined4 in_cr3;
  ushort uStack00000020;
  byte bStack00000022;
  byte bStack00000028;
  byte bStack00000029;
  undefined2 uStack0000002a;
  byte *in_stack_0000002c;
  
  *(undefined4 *)param_1 = param_4;
  *(undefined4 *)(param_1 + 4) = param_4;
  uVar11 = uRam2010c990;
  puVar12 = &param_7;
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
    puVar9 = &UNK_0c3fee14;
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
      uVar11 = (uint)bVar3;
      if (unaff_r8 == 6) {
        uVar8 = FUN_0c4f81a4();
        if (uVar11 == 1) {
          uVar8 = FUN_0c4f8010();
        }
        puVar5 = (uint *)FUN_0c4f7e08(uVar8,0x3a);
        pbVar2 = _FUN_0c4bef20;
        if (puVar5 != (uint *)0x0) {
          uStack0000002a = 1;
          *_FUN_0c4bef20 = 0;
          pbVar2[4] = 0;
          pbVar2[5] = 0;
          pbVar2[6] = 0;
          pbVar2[7] = 0;
          uVar6 = FUN_0c4f7af4(puVar5,*puVar5,4);
          *(undefined4 *)(pbVar2 + 4) = uVar6;
          param_5 = *puVar5;
          param_8 = uVar6;
          if (param_5 == 2) {
code_r0x0c4beeee:
            *pbVar2 = (byte)param_5;
          }
          else if (param_5 == 0x32) {
            param_5 = 3;
            *pbVar2 = 3;
          }
          else {
            if (param_5 == 1) goto code_r0x0c4beeee;
            uStack0000002a = 0;
            *pbVar2 = 0;
            pbVar2[4] = 0;
            pbVar2[5] = 0;
            pbVar2[6] = 0;
            pbVar2[7] = 0;
            param_5 = *puVar5;
            FUN_0c130d20(3,0x2cbb1998,0x2cb7aa24,0x2cd26d44);
            param_5 = (uint)*pbVar2;
            uVar6 = *(undefined4 *)(pbVar2 + 4);
          }
          in_stack_0000002c = pbVar2;
          param_6 = uVar6;
          FUN_0c130d20(6,0x2cbb19b8,0x2cb7aa24,0x2cd26d44);
        }
        FUN_0c4f75d8(uVar8);
        if (unaff_r5 == (char *)0x0) {
          bRam200d4905 = 1;
          iVar4 = FUN_0c4cd81c(6);
        }
        else {
          iVar4 = FUN_0c4cd81c(6);
        }
        bVar1 = uVar11 - 2 < 3;
        iVar7 = FUN_0c4dceb0();
        if (iVar7 != 0) {
          param_8 = (uint)bStack00000029;
          param_7 = (uint)bStack00000028;
          param_6 = (uint)bStack00000022;
          param_5 = (uint)uStack00000020;
          param_9 = 0;
          bRam200d4905 = 0;
          FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
          goto code_r0x0c4bed10;
        }
      }
      else if (unaff_r5 == (char *)0x0) {
        bRam200d4905 = 1;
        iVar4 = FUN_0c4cd81c();
        if (uVar11 - 2 < 3) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = uVar11 - 2 < 3;
        iVar4 = FUN_0c4cd81c();
      }
      param_9 = (uint)bRam200d4905;
      param_8 = (uint)bStack00000029;
      param_7 = (uint)bStack00000028;
      param_6 = (uint)bStack00000022;
      param_5 = (uint)uStack00000020;
      FUN_0c130d20(6,0x2cbb19e4,0x2cb7aa24,0x2cd26d44);
      if ((!bVar1) && ((iVar4 == 0 || ((unaff_r5 != (char *)0x0 && (bRam200d4905 != 0)))))) {
        FUN_0c130d20(6,0x2cbb1a1c,0x2cb7aa24,0x2cd26d44);
        return;
      }
code_r0x0c4bed10:
      FUN_0c4be328(0x1a,0x14,&param_9,0xb8);
      return;
    case (uint *)0xf:
      param_2 = (uint *)0xe9c7460c;
    case (uint *)0x3:
      param_1 = (char *)0x11;
      register0x00000054 = (BADSPACEBASE *)&stack0xffffffec;
    case (uint *)0x1:
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
      puVar9 = (undefined *)0x0;
      unaff_r6 = (int *)0x200d4900;
    case (uint *)0x0:
      puVar12 = (undefined4 *)((int)register0x00000054 + 8);
      iVar4 = *unaff_r6;
      unaff_r5 = param_1;
      break;
    default:
code_r0x0c3fed96:
      *(undefined1 *)unaff_r4 = 0;
      return;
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
    puVar9 = &UNK_0c3fedb8;
    iVar4 = iRam2010cc58;
    switch(param_2) {
    case (uint *)0x0:
      coprocessor_store(7,in_cr3,param_2);
      return;
    case (uint *)0x1:
      goto FUN_0c4bef56;
    case (uint *)0x3:
FUN_0c4bef4a:
      *(short *)(puVar12 + 3) = (short)unaff_r4;
      FUN_0c130d20(param_1,param_2,puVar9,iVar4);
    case (uint *)0x2:
      param_1 = (char *)*unaff_r6;
      puVar9 = (undefined *)(uint)uRam2cd27ed0;
FUN_0c4bef56:
      FUN_0c2297a0(param_1,puVar12 + 2,puVar9);
      return;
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
      puVar9 = (undefined *)0x2;
    case (uint *)0x11:
FUN_0c4bef32:
      puVar12[2] = puVar9;
      puVar12[3] = puVar9;
      unaff_r4 = param_2;
      if (iVar4 < (int)puVar9) {
        *(undefined **)register0x00000054 = puVar9;
        puVar12[1] = puVar9;
        iVar4 = FUN_0c22965c(0x2cd27ecc,puVar9,puVar12 + 1,1);
        *unaff_r6 = iVar4;
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
          return;
        }
      }
code_r0x0c4bef3c:
      *(char **)register0x00000054 = unaff_r5;
      *(uint **)((int)register0x00000054 + 4) = unaff_r4;
      param_1 = (char *)0x6;
      iVar4 = 0x2cd26d28;
FUN_0c4bef44:
      puVar9 = (undefined *)0x2cb7aa24;
      param_2 = (uint *)0x2cbb1a6c;
      puVar12[2] = unaff_r5;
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
    cVar10 = *(char *)(iRam2010cc58 + 0xb);
    if (cVar10 != '\0') {
      cVar10 = '\x01';
    }
    *param_1 = cVar10;
    break;
  case (uint *)0x9:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19648);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *param_1 = *(char *)(iRam2010cc58 + 10);
    break;
  case (uint *)0xa:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19624);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *param_1 = *(char *)(iRam2010cc58 + 0xc);
    break;
  case (uint *)0xb:
    if (cRam2010c9b8 == '\0') {
      FUN_0c130d20(3,0x2cb87ec4,0x2cb877e8,0x2cd19610);
    }
    else {
      iVar4 = (**(code **)(iRam200eb658 + 0xc))(0x2010c9b8);
      if (iVar4 != 0) {
        uVar11 = (uint)*(ushort *)(iVar4 + 0x10);
        goto LAB_0c3feea2;
      }
      param_5 = 0x2010c9b8;
      FUN_0c130d20(3,0x2cb87ee4,0x2cb877e8,0x2cd19610);
    }
    uVar11 = 0;
    goto LAB_0c3feea2;
  case (uint *)0xc:
    uVar11 = *(uint *)(iRam2010cc58 + 0x10);
LAB_0c3feea2:
    *unaff_r4 = uVar11;
    return;
  case (uint *)0xd:
    *param_1 = *(char *)(iRam2010cc58 + 0x14);
    break;
  case (uint *)0xe:
    *param_1 = *(char *)(iRam2010cc58 + 0x15);
    break;
  case (uint *)0x10:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd195fc);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *param_1 = *(char *)(iRam2010cc58 + 0x16);
    break;
  case (uint *)0x11:
    if (iRam2010cc58 == 0) {
      FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd195ec);
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    *unaff_r4 = uRam2010c98c;
    unaff_r4[1] = uVar11;
    break;
  case (uint *)0x13:
    uVar8 = *(undefined4 *)(iRam2010cc58 + 0x1c);
    *(undefined4 *)param_1 = *(undefined4 *)(iRam2010cc58 + 0x18);
    *(undefined4 *)(param_1 + 4) = uVar8;
    break;
  case (uint *)0x16:
    iVar4 = FUN_0c4b9ef0();
    if (iVar4 == 0) {
      *(undefined1 *)(iRam2010cc58 + 0x20) = 0;
      *(undefined1 *)unaff_r4 = 0;
    }
    else {
      *(undefined1 *)(iRam2010cc58 + 0x20) = 1;
      *(undefined1 *)unaff_r4 = 1;
    }
  }
  return;
}


