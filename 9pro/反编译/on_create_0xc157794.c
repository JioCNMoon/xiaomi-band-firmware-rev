// on_create @ 0xc157794  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c1d7cf2) overlaps instruction at (ram,0x0c1d7cf0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code ** on_create(code **param_1,undefined4 param_2,code **param_3)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  undefined8 uVar4;
  code **ppcVar5;
  int iVar6;
  code **ppcVar7;
  undefined4 uVar8;
  code **ppcVar9;
  uint uVar10;
  code **ppcVar11;
  code *pcVar12;
  uint *puVar13;
  short unaff_r5;
  undefined4 unaff_r6;
  code *pcVar14;
  code *pcVar15;
  code *pcVar16;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr15;
  undefined8 uVar17;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  code *pcStack_30;
  code **ppcStack_2c;
  
  if (auStack_38 < *(undefined1 **)(*(int *)(*param_1 + 0x18) + 0x78)) {
    ppcVar5 = (code **)common_ecb(param_1,0x2c64aa67);
    return ppcVar5;
  }
  ppcVar5 = param_1 + 4;
  uVar17 = creat_row_to_list(param_1,ppcVar5);
  pcStack_30 = param_1[0xe];
  param_1[0xd] = pcStack_30;
  pcVar15 = param_1[5];
  param_1[0xc] = (code *)0x0;
  param_1[1] = pcVar15;
LAB_0c1577d6:
  while( true ) {
    pcVar12 = pcStack_30;
    ppcVar9 = (code **)((ulonglong)uVar17 >> 0x20);
    ppcVar7 = (code **)uVar17;
    pcVar16 = param_1[2];
    param_1[6] = pcStack_30;
    param_1[5] = pcVar16;
    pcVar14 = (code *)(uint)(byte)*pcStack_30;
    if ((code *)0x60 < pcVar14) break;
    if ((code *)0x1f < pcVar14) {
      ppcVar11 = (code **)(pcVar14 + -0x20);
      if ((code **)0x40 < ppcVar11) goto LAB_0c1577f4;
      param_3 = (code **)&UNK_0c15783c;
      uVar2 = (ushort)(byte)*pcStack_30;
      uVar4 = CONCAT44(&UNK_0c15783c,ppcVar7);
      uStack_34._2_2_ = (short)ppcVar11;
      switch(ppcVar11) {
      case (code **)0x0:
        goto code_r0x0c1d7a08;
      case (code **)0x1:
        param_1 = (code **)func_0x0c1d78e8(*ppcVar7 + 8);
        if (param_1 == (code **)0x0) {
          return (code **)0x0;
        }
        uVar17 = func_0x0c1d7096(pcVar12,param_1,0);
        uVar8 = func_0x0c1d70a2((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                                *(undefined4 *)(pcVar12 + 4));
        uVar17 = CONCAT44(*(undefined4 *)(pcVar12 + 4),uVar8);
      case (code **)0x6:
        iVar6 = (int)((ulonglong)uVar17 >> 0x20);
        if (iVar6 != 0) {
          func_0x0c1d7096((int)uVar17,iVar6,param_1);
        }
        *(code ***)(pcVar12 + 4) = param_1;
        if (*(int *)(pcVar12 + 8) == 0) {
          *(code ***)(pcVar12 + 8) = param_1;
        }
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
        return param_1;
      case (code **)0x2:
      case (code **)0x7:
        ppcVar5 = (code **)((uint)((int)ppcVar11 * (int)ppcVar9) / (uint)ppcVar7);
        if ((code **)((int)ppcVar11 * (int)ppcVar9) < ppcVar7) {
          ppcVar5 = (code **)((int)ppcVar5 + 1);
        }
        return ppcVar5;
      default:
        *(short *)ppcVar11 = (short)pcStack_30;
        goto code_r0x0c1d7b52;
      case (code **)0x8:
      case (code **)0x9:
      case (code **)0xc:
      case (code **)0x1a:
      case (code **)0x1b:
      case (code **)0x20:
      case (code **)0x3b:
      case (code **)0x3d:
        goto code_r0x0c1d77f4;
      case (code **)0xa:
        uStack_34._0_2_ = 1;
        iVar6 = func_0x0c1d7a9a(pcStack_30,&uStack_34);
        if (iVar6 != 0) {
          return (code **)0x0;
        }
        uStack_34 = (code *)CONCAT22(uStack_34._2_2_,uVar2);
        iVar6 = func_0x0c1d7a9a(pcVar12,&uStack_34,param_1);
        if (iVar6 != 0) {
          return (code **)0x0;
        }
        uVar17 = CONCAT44(&uStack_34,pcVar12);
        uStack_34 = (code *)CONCAT22((short)ppcVar5,1);
        param_3 = param_1;
      case (code **)0x5:
        iVar6 = func_0x0c1d7a9a((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),param_3);
        if (iVar6 != 0) {
          return (code **)0x0;
        }
        uStack_34 = (code *)CONCAT22(uStack_34._2_2_,uVar2);
        uVar10 = func_0x0c1d7a9a(pcVar12,&uStack_34,param_1);
        ppcVar7 = (code **)(uVar10 ^ 1);
        goto code_r0x0c1d7cf6;
      case (code **)0xb:
        coprocessor_function2(0,0xd,4,in_cr15,in_cr4,in_cr0);
code_r0x0c1d7cf6:
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
        return (code **)((uint)ppcVar7 & 0xff);
      case (code **)0xd:
        if (param_1 == (code **)0x0) {
          return (code **)0x9;
        }
        uVar4 = uVar17;
        if (*(short *)((int)ppcVar7 + 2) != 0) {
          if (ppcVar11 == (code **)0x1) {
            *(code **)(*(int *)(pcStack_30 + 8) + 8) =
                 (code *)((int)ppcVar9 + *(int *)(*(int *)(pcStack_30 + 8) + 8));
          }
          else {
            if (ppcVar11 == (code **)0x2) {
              ppcVar5 = (code **)(*(code *)param_1)(ppcVar7,*(undefined4 *)pcStack_30,ppcVar9);
              if (ppcVar5 != (code **)0x0) {
                return ppcVar5;
              }
              ppcVar5 = (code **)(**(code **)(*(int *)(pcVar12 + 4) + 0x1c))
                                           (*(int *)(pcVar12 + 4),*(undefined4 *)pcVar12,&uStack_34)
              ;
              if (ppcVar5 == (code **)0x0) {
                *(code **)(*(int *)(pcVar12 + 8) + 8) = uStack_34;
                return (code **)0x0;
              }
              return ppcVar5;
            }
            if (ppcVar11 != (code **)0x0) {
              return (code **)0x0;
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
            }
            *(code ***)(*(int *)(pcStack_30 + 8) + 8) = ppcVar9;
          }
          puVar13 = *(uint **)(pcStack_30 + 8);
          uVar10 = puVar13[2];
          if ((*puVar13 <= uVar10) && (uVar10 <= puVar13[1])) {
            return (code **)0x0;
          }
          ppcVar11 = (code **)0x0;
          param_1 = *(code ***)(*(int *)(pcStack_30 + 4) + 0x18);
          uVar4 = CONCAT44(uVar10,*(int *)(pcStack_30 + 4));
        }
      case (code **)0x1c:
        ppcVar5 = (code **)(*(code *)param_1)((int)uVar4,*(undefined4 *)pcStack_30,
                                              (int)((ulonglong)uVar4 >> 0x20),ppcVar11);
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
        return ppcVar5;
      case (code **)0xe:
        *(short *)ppcVar7 = (short)pcStack_30;
        iVar6 = func_0x0c1d7a9a();
        if (iVar6 == 0) {
          return (code **)0x0;
        }
        uStack_34 = (code *)CONCAT22(uStack_34._2_2_,uVar2);
        iVar6 = func_0x0c1d7a9a(pcVar12,&uStack_34,param_1);
        if (iVar6 == 0) {
          return (code **)0x0;
        }
        uVar17 = CONCAT44(&uStack_34,pcVar12);
        uStack_34 = (code *)0x1;
        param_3 = param_1;
      case (code **)0x10:
        uStack_34._2_2_ = (short)ppcVar5;
        iVar6 = func_0x0c1d7a9a((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),param_3);
        if (iVar6 == 0) {
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
          return (code **)0x0;
        }
        uStack_34 = (code *)CONCAT22(uStack_34._2_2_,uVar2);
        ppcVar5 = (code **)func_0x0c1d7a9a(pcVar12,&uStack_34,param_1);
        return ppcVar5;
      case (code **)0xf:
code_r0x0c1d7a0e:
        *(short *)((int)ppcVar7 + 2) = (short)ppcVar11 - (short)param_3;
        *(short *)(ppcVar7 + 1) = (short)ppcVar9;
        *(short *)((int)ppcVar7 + 6) = (short)param_3 + *(short *)((int)ppcVar7 + 6);
        return ppcVar7;
      case (code **)0x11:
      case (code **)0x12:
      case (code **)0x13:
      case (code **)0x14:
      case (code **)0x15:
      case (code **)0x16:
      case (code **)0x17:
      case (code **)0x18:
      case (code **)0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (code **)0x1d:
        iVar6 = func_0x0c434888();
        while( true ) {
          if (iVar6 == 0) {
            return (code **)0x2c62996e;
          }
          cVar1 = *(char *)((int)ppcVar7 + iVar6);
          if (cVar1 == '.') {
            return (code **)((int)ppcVar7 + iVar6 + 1);
          }
          if (cVar1 == '/') {
            return (code **)0x2c62996e;
          }
          if (cVar1 == '\\') break;
          iVar6 = iVar6 + -1;
        }
        return (code **)0x2c62996e;
      case (code **)0x1e:
        if (ppcVar11 == (code **)0x0) {
          ppcVar5 = (code **)0xb;
          *ppcVar9 = (code *)0x0;
        }
        else if (*(code **)(pcVar14 + -4) == (code *)0x0) {
          ppcVar5 = (code **)0x9;
          *ppcVar9 = (code *)0x0;
        }
        else if (*(short *)(pcVar14 + -0x1e) == 0) {
          ppcVar5 = (code **)(**(code **)(pcVar14 + -4))(ppcVar11,*ppcVar7);
        }
        else {
          ppcVar5 = (code **)0x0;
          _UNK_0c15783c = *(undefined4 *)(ppcVar7[2] + 8);
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
        }
        return ppcVar5;
      case (code **)0x1f:
        return ppcVar9;
      case (code **)0x3c:
        ppcStack_2c = ppcVar7;
        iVar6 = func_0x0c1d7a9a(&stack0xffffffe0,ppcVar9,0);
        if (((iVar6 != 0) || (iVar6 = func_0x0c1d7a9a(&stack0xffffffe0,ppcVar5,0), iVar6 != 0)) ||
           (iVar6 = func_0x0c1d7a9a(&stack0xffffffe0,ppcVar5,0), iVar6 != 0)) goto code_r0x0c1d7b52;
        uVar17 = CONCAT44(ppcVar5,&stack0xffffffe0);
        param_3 = (code **)0x0;
      case (code **)0x3:
        iVar6 = func_0x0c1d7a9a((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),param_3);
        if (iVar6 == 0) {
          return (code **)0x1;
        }
code_r0x0c1d7b52:
        ppcVar5 = (code **)func_0x0c474580(&stack0xffffffe0,pcVar15,pcVar16);
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
        return ppcVar5;
      case (code **)0x3e:
        if (ppcVar7 != (code **)0x0) {
          uStack_34 = *(code **)((int)param_1 + *(int *)pcVar14);
          uVar8 = func_0x0c1d70a2(pcVar14,uStack_34,ppcVar7);
          uVar8 = func_0x0c1d7096(uVar8,ppcVar7,uStack_34);
          uVar8 = func_0x0c1d7096(uVar8,param_1,ppcVar7);
          func_0x0c1d70a2(uVar8,ppcVar7,param_1);
        }
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
        return ppcVar7;
      case (code **)0x40:
        do {
          ppcVar11 = (code **)ppcVar11[0x3055e0f];
          if (ppcVar11 == (code **)0x0) {
            return (code **)0x0;
          }
        } while (((code **)*ppcVar11 != ppcVar7) || ((code **)ppcVar11[1] != ppcVar9));
      }
code_r0x0c1d79a2:
      return ppcVar11;
    }
    if (pcVar14 < (code *)0xe) {
      ppcVar11 = (code **)&UNK_0c15794c;
      switch(pcVar14) {
      case (code *)0x0:
        goto code_r0x0c1d79a2;
      case (code *)0x1:
      case (code *)0x2:
      case (code *)0x3:
      case (code *)0x4:
      case (code *)0x5:
      case (code *)0x6:
      case (code *)0x7:
      case (code *)0x8:
code_r0x0c1d77f4:
        ppcStack_2c = ppcVar7 + 8;
        if ((code **)0x2 < ppcVar11) {
          uStack_34 = (code *)(((uint)param_3 & 0x7ff) << 10 | 0xb | (uint)uStack_34 & 0xffe003e0);
          ppcStack_2c = (code **)func_0x0c1d76ac(&uStack_34,ppcVar9,(int)unaff_r5,unaff_r6,ppcVar11)
          ;
        }
        return ppcStack_2c;
      case (code *)0x9:
      case (code *)0xb:
      case (code *)0xc:
code_r0x0c1d7a08:
        ppcVar9 = (code **)((int)ppcVar9 + (int)ppcVar11);
        ppcVar11 = (code **)(uint)*(ushort *)((int)ppcVar7 + 2);
        goto code_r0x0c1d7a0e;
      case (code *)0xd:
        ppcVar7 = (code **)(((int)*(short *)((int)ppcVar7 + 6) - (int)ppcVar9) + 1);
      case (code *)0xa:
        return (code **)((int)ppcVar7 + (int)param_3 * (int)ppcVar7);
      }
    }
LAB_0c1577f4:
    if (pcVar14 < (code *)0x80) goto LAB_0c157c40;
    param_3 = &pcStack_30;
    uVar17 = func_0x0c180e78(pcStack_30,6);
    pcVar14 = (code *)uVar17;
    if ((code *)0x1 < pcVar14 + -0x2028) goto code_r0x0c157814;
    param_1[0xc] = (code *)0x1;
    param_1[2] = pcVar16 + 1;
  }
  if (pcVar14 < (code *)0x7b) {
    pcStack_30 = pcStack_30 + 1;
    goto LAB_0c157b1a;
  }
  if (pcVar14 != (code *)0x7c) goto LAB_0c1577f4;
  if (pcStack_30[1] == (code)0x3d) {
    pcStack_30 = pcStack_30 + 2;
    pcVar15 = (code *)0xffffff8f;
    goto LAB_0c1579ae;
  }
  if (pcStack_30[1] != (code)0x7c) {
LAB_0c157c40:
    pcStack_30 = pcStack_30 + 1;
    param_1[4] = pcVar14;
    goto LAB_0c1579c0;
  }
  if (pcStack_30[2] == (code)0x3d) {
    pcStack_30 = pcStack_30 + 3;
    pcVar15 = (code *)0xffffff92;
  }
  else {
    pcStack_30 = pcStack_30 + 2;
    pcVar15 = (code *)0xffffffa2;
  }
  goto LAB_0c1579ae;
code_r0x0c157814:
  uVar17 = func_0x0c17d8e8();
  if ((int)uVar17 == 0) goto code_r0x0c15781e;
  goto LAB_0c1577d6;
code_r0x0c15781e:
  iVar6 = FUN_0c14acac(pcVar14);
  if (iVar6 == 0) {
    common_ecb(param_1,0x2c661a41);
LAB_0c1579e0:
    param_1[4] = (code *)0xffffffa8;
                    /* WARNING: Read-only address (ram,0x0c15783c) is written */
    return (code **)0xffffffff;
  }
LAB_0c157b1a:
  uStack_34 = (code *)0x0;
  pcVar15 = (code *)min_roller_event(param_1,&pcStack_30,&uStack_34,pcVar14,0);
  if (pcVar15 == (code *)0x0) goto LAB_0c1579e0;
  param_1[9] = uStack_34;
  param_1[10] = (code *)0x0;
  param_1[8] = pcVar15;
  if (pcVar15 < (code *)0x27) {
LAB_0c157b72:
    if (uStack_34 == (code *)0x0) {
      param_1[4] = pcVar15 + -0x56;
      goto LAB_0c1579c0;
    }
    param_1[10] = (code *)0x1;
  }
  else if (pcVar15 < (code *)0x30) {
    pcVar12 = param_1[0x10];
    if ((int)((uint)(byte)pcVar12[0x6e] << 0x1f) < 0) goto LAB_0c157b72;
    if (pcVar15 == (code *)0x2f) {
      if ((int)((uint)(byte)pcVar12[0x6c] << 0x1f) < 0) goto LAB_0c157b72;
      if (((pcVar12[0x6d] == (code)0x3) && (*(int *)(pcVar12 + 100) == 0)) &&
         (*(int *)(pcVar12 + 4) != 0)) {
        bVar3 = *(byte *)(*(int *)(pcVar12 + 4) + 0x6c) & 1;
        goto LAB_0c157b70;
      }
    }
  }
  else if (pcVar15 == (code *)0x30) {
    if ((param_1[0x11] != (code *)0x0) ||
       (pcVar12 = param_1[0x10], (int)((uint)(byte)pcVar12[0x6c] << 0x1e) < 0)) goto LAB_0c157b72;
    if ((pcVar12[0x6d] == (code)0x3) &&
       ((*(int *)(pcVar12 + 100) == 0 && (*(int *)(pcVar12 + 4) != 0)))) {
      bVar3 = *(byte *)(*(int *)(pcVar12 + 4) + 0x6c) & 2;
LAB_0c157b70:
      if (bVar3 != 0) goto LAB_0c157b72;
    }
  }
  pcVar15 = (code *)0xffffff83;
LAB_0c1579ae:
  param_1[4] = pcVar15;
LAB_0c1579c0:
  param_1[0xe] = pcStack_30;
  return (code **)0x0;
}


