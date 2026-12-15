// FUN_0c536a62 @ 0xc536a62  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c536d9e) */

int FUN_0c536a62(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  pcVar7 = (char *)0x2cbbc578;
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  pcVar8 = pcVar6 + -0x2cbbc577;
  uStack_40 = param_4;
  pcVar1 = param_4;
  pcStack_38 = param_4;
  if (pcVar8 != (char *)0x0) {
    pcStack_3c = param_4;
    if (((char *)((int)&uStack_40 + 1) < (char *)0x2cbbc579) && (0x2cbbc578 < (int)&uStack_40 + 2U))
    {
      if ((char *)0xffffffef < pcVar8) goto LAB_0c536f2c;
      if (pcVar8 < (char *)0xb) {
        uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)pcVar8 * '\x02');
        pcVar1 = (char *)((int)&uStack_34 + 1);
      }
      else {
        pcVar1 = (char *)FUN_0c9c1e5c((uint)(pcVar6 + -0x2cbbc567) & 0xfffffff0);
        uStack_34 = (char *)((uint)(pcVar6 + -0x2cbbc567) & 0xfffffff0 | 1);
        pcStack_30 = pcVar8;
        pcStack_2c = pcVar1;
      }
      if (pcVar7 != (char *)0x2cbbc578) {
        pcVar9 = pcVar6 + -0x2cbbc577;
        pcVar5 = (char *)0x2cbbc578;
        pcVar8 = pcVar1;
        if ((pcVar6 + -0x2cbbc578 < (char *)0x6) || (pcVar1 + -0x2cbbc579 < (char *)0x3)) {
          do {
            pcVar6 = pcVar5 + 1;
            *pcVar8 = *pcVar5;
            pcVar8 = pcVar8 + 1;
            pcVar5 = pcVar6;
          } while (pcVar7 != pcVar6);
        }
        else {
          pcVar8 = (char *)((uint)pcVar9 & 0xfffffffc);
          pcVar10 = pcVar1 + (int)pcVar8;
          pcVar6 = pcVar1;
          do {
            pcVar4 = pcVar6 + 4;
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
            pcVar6 = pcVar4;
            pcVar5 = pcVar5 + 4;
          } while (pcVar10 != pcVar4);
          if (((pcVar9 != pcVar8) &&
              (pcVar1[((uint)pcVar9 >> 2) * 4] = *(char *)(((uint)pcVar9 >> 2) * 4 + 0x2cbbc578),
              pcVar7 != pcVar8 + 0x2cbbc579)) &&
             (pcVar10[1] = pcVar8[0x2cbbc579], pcVar7 != pcVar8 + 0x2cbbc57a)) {
            pcVar10[2] = pcVar8[0x2cbbc57a];
          }
        }
        pcVar1 = pcVar1 + (int)pcVar9;
      }
      *pcVar1 = '\0';
      pcVar7 = pcStack_2c;
      pcVar6 = pcStack_30;
      if (-1 < (int)uStack_34 << 0x1f) {
        pcVar7 = (char *)((int)&uStack_34 + 1);
        pcVar6 = (char *)((uint)uStack_34 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_40,pcVar7,pcVar6);
      pcVar1 = pcStack_3c;
      if ((int)uStack_34 << 0x1f < 0) {
        FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
        pcVar1 = pcStack_3c;
      }
    }
    else {
      if (pcVar8 < (char *)0xb) {
LAB_0c536cb4:
        pcVar1 = (char *)((int)&uStack_40 + 1);
      }
      else {
        FUN_0c9c2924(&uStack_40,10,pcVar6 + -0x2cbbc581,0,0,0,0);
        pcStack_3c = (char *)0x0;
        pcVar1 = pcStack_38;
        if (-1 < (int)uStack_40 << 0x1f) goto LAB_0c536cb4;
      }
      if (pcVar7 != (char *)0x2cbbc578) {
        pcVar10 = pcVar6 + -0x2cbbc577;
        pcVar9 = (char *)0x2cbbc578;
        pcVar5 = pcVar1;
        if ((pcVar6 + -0x2cbbc578 < (char *)0x6) || (pcVar1 + -0x2cbbc579 < (char *)0x3)) {
          do {
            pcVar6 = pcVar9 + 1;
            *pcVar5 = *pcVar9;
            pcVar5 = pcVar5 + 1;
            pcVar9 = pcVar6;
          } while (pcVar6 != pcVar7);
        }
        else {
          pcVar5 = (char *)((uint)pcVar10 & 0xfffffffc);
          pcVar6 = pcVar1;
          do {
            pcVar4 = pcVar6;
            *(undefined4 *)pcVar4 = *(undefined4 *)pcVar9;
            pcVar6 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          } while (pcVar4 + 4 != pcVar1 + (int)pcVar5);
          if (((pcVar10 != pcVar5) &&
              (pcVar1[((uint)pcVar10 >> 2) * 4] = *(char *)(((uint)pcVar10 >> 2) * 4 + 0x2cbbc578),
              pcVar7 != pcVar5 + 0x2cbbc579)) &&
             (pcVar4[5] = pcVar5[0x2cbbc579], pcVar7 != pcVar5 + 0x2cbbc57a)) {
            pcVar4[6] = pcVar5[0x2cbbc57a];
          }
        }
        pcVar1 = pcVar1 + (int)pcVar10;
      }
      *pcVar1 = '\0';
      pcVar1 = pcVar8;
      if (-1 < (int)uStack_40 << 0x1f) {
        uStack_40 = (char *)CONCAT31(uStack_40._1_3_,(char)pcVar8 * '\x02');
        pcVar1 = pcStack_3c;
      }
    }
  }
  pcStack_3c = pcVar1;
  FUN_0c9c803c(&uStack_34,&uStack_40);
  if (pcStack_30 != (char *)0x0) {
    FUN_0c9c2adc(&uStack_40,0x2f);
  }
  pcVar7 = (char *)0x2cc39684;
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  param_3 = pcVar6 + -0x2cc39683;
  if (((uint)uStack_40 & 1) == 0) {
    pcVar1 = uStack_40;
    pcVar8 = pcStack_3c;
    pcVar5 = pcStack_38;
    if (pcVar7 == (char *)0x2cc39684) goto joined_r0x0c536bcc;
    iVar3 = 10;
    pcVar1 = (char *)((uint)uStack_40 >> 1 & 0x7f);
    pcVar8 = (char *)((int)&uStack_40 + 1);
joined_r0x0c536c10:
    if ((pcVar8 < (char *)0x2cc39685) && ((char *)0x2cc39684 < pcVar8 + (int)(pcVar1 + 1))) {
      if ((char *)0xffffffef < param_3) goto LAB_0c536f2c;
      if (param_3 < (char *)0xb) {
        uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)param_3 * '\x02');
        pcVar1 = (char *)((int)&uStack_34 + 1);
      }
      else {
        pcVar1 = (char *)FUN_0c9c1e5c((uint)(pcVar6 + -0x2cc39673) & 0xfffffff0);
        uStack_34 = (char *)((uint)(pcVar6 + -0x2cc39673) & 0xfffffff0 | 1);
        pcStack_30 = param_3;
        pcStack_2c = pcVar1;
      }
      if (pcVar7 != (char *)0x2cc39684) {
        pcVar9 = pcVar6 + -0x2cc39683;
        pcVar5 = (char *)0x2cc39684;
        pcVar8 = pcVar1;
        if ((pcVar6 + -0x2cc39684 < (char *)0x6) || (pcVar1 + -0x2cc39685 < (char *)0x3)) {
          do {
            pcVar6 = pcVar5 + 1;
            *pcVar8 = *pcVar5;
            pcVar8 = pcVar8 + 1;
            pcVar5 = pcVar6;
          } while (pcVar7 != pcVar6);
        }
        else {
          pcVar8 = (char *)((uint)pcVar9 & 0xfffffffc);
          pcVar10 = pcVar1 + (int)pcVar8;
          pcVar6 = pcVar1;
          do {
            pcVar4 = pcVar6 + 4;
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
            pcVar6 = pcVar4;
            pcVar5 = pcVar5 + 4;
          } while (pcVar10 != pcVar4);
          if (((pcVar9 != pcVar8) &&
              (pcVar1[((uint)pcVar9 >> 2) * 4] = *(char *)(((uint)pcVar9 >> 2) * 4 + 0x2cc39684),
              pcVar7 != pcVar8 + 0x2cc39685)) &&
             (pcVar10[1] = pcVar8[0x2cc39685], pcVar7 != pcVar8 + 0x2cc39686)) {
            pcVar10[2] = pcVar8[0x2cc39686];
          }
        }
        pcVar1 = pcVar1 + (int)pcVar9;
      }
      *pcVar1 = '\0';
      pcVar7 = pcStack_2c;
      param_3 = pcStack_30;
      if (-1 < (int)uStack_34 << 0x1f) {
        pcVar7 = (char *)((int)&uStack_34 + 1);
        param_3 = (char *)((uint)uStack_34 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_40,pcVar7,param_3);
      if ((int)uStack_34 << 0x1f < 0) {
        FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
      }
      pcVar8 = pcStack_3c;
      pcVar1 = uStack_40;
      pcVar5 = pcStack_38;
      if (((uint)uStack_40 & 1) == 0) goto joined_r0x0c536bcc;
    }
    else {
      pcVar8 = pcVar1 + (int)param_3;
      if ((char *)(iVar3 - (int)pcVar1) < param_3) {
        FUN_0c9c2924(&uStack_40,iVar3,(int)pcVar8 - iVar3,pcVar1,pcVar1,0,0);
        pcStack_3c = pcVar1;
      }
      param_3 = pcStack_38;
      if (((uint)uStack_40 & 1) == 0) {
        param_3 = (char *)((int)&uStack_40 + 1);
      }
      param_3 = param_3 + (int)pcVar1;
      if (pcVar7 != (char *)0x2cc39684) {
        pcVar9 = pcVar6 + -0x2cc39683;
        pcVar5 = (char *)0x2cc39684;
        pcVar1 = param_3;
        if ((pcVar6 + -0x2cc39684 < (char *)0x6) || (param_3 + -0x2cc39685 < (char *)0x3)) {
          do {
            pcVar6 = pcVar5 + 1;
            *pcVar1 = *pcVar5;
            pcVar1 = pcVar1 + 1;
            pcVar5 = pcVar6;
          } while (pcVar6 != pcVar7);
        }
        else {
          pcVar1 = (char *)((uint)pcVar9 & 0xfffffffc);
          pcVar6 = param_3;
          do {
            pcVar10 = pcVar6;
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
            pcVar6 = pcVar10 + 4;
            pcVar5 = pcVar5 + 4;
          } while (pcVar10 + 4 != param_3 + (int)pcVar1);
          if (((pcVar9 != pcVar1) &&
              (param_3[((uint)pcVar9 >> 2) * 4] = *(char *)(((uint)pcVar9 >> 2) * 4 + 0x2cc39684),
              pcVar7 != pcVar1 + 0x2cc39685)) &&
             (pcVar10[5] = pcVar1[0x2cc39685], pcVar7 != pcVar1 + 0x2cc39686)) {
            pcVar10[6] = pcVar1[0x2cc39686];
          }
        }
        param_3 = param_3 + (int)pcVar9;
      }
      *param_3 = '\0';
      if (-1 < (int)uStack_40 << 0x1f) {
        uStack_40._1_3_ = (undefined3)((uint)uStack_40 >> 8);
        uStack_40 = (char *)CONCAT31(uStack_40._1_3_,(char)pcVar8 * '\x02');
        pcVar1 = uStack_40;
        pcVar8 = pcStack_3c;
        pcVar5 = pcStack_38;
        goto joined_r0x0c536bcc;
      }
    }
  }
  else {
    pcVar8 = pcStack_3c;
    if (param_3 != (char *)0x0) {
      iVar3 = ((uint)uStack_40 & 0xfffffffe) - 1;
      pcVar1 = pcStack_3c;
      pcVar8 = pcStack_38;
      goto joined_r0x0c536c10;
    }
  }
  pcStack_3c = pcVar8;
  pcVar6 = pcStack_38;
  pcVar7 = pcStack_3c;
  if (pcStack_3c < (char *)0xb) {
    uStack_34 = (char *)CONCAT31(uStack_34._1_3_,(char)((int)pcStack_3c << 1));
    pcVar1 = (char *)((int)&uStack_34 + 1);
  }
  else {
    if ((char *)0xffffffef < pcStack_3c) {
LAB_0c536f2c:
      uVar11 = FUN_0ca47fd4();
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = FUN_0c536a20();
      FUN_0ca46938(iVar3,param_3,0x2cc2c19c,uVar2,(int)uVar11);
      return iVar3;
    }
    pcVar8 = pcStack_3c + 0x10;
    pcVar1 = (char *)FUN_0c9c1e5c((uint)pcVar8 & 0xfffffff0);
    uStack_34 = (char *)((uint)pcVar8 & 0xfffffff0 | 1);
    pcStack_30 = pcVar7;
    pcStack_2c = pcVar1;
  }
  func_0x0c595c58(pcVar1,pcVar6,pcVar7 + 1);
  pcVar1 = uStack_34;
  pcVar8 = pcStack_30;
  pcVar5 = pcStack_2c;
joined_r0x0c536bcc:
  pcStack_2c = pcVar5;
  pcStack_30 = pcVar8;
  uStack_34 = pcVar1;
  if ((int)(((uint)uStack_34 & 0xff) << 0x1f) < 0) {
    pcVar7 = pcStack_2c;
    if (pcStack_30 <= param_2) {
      param_2 = pcStack_30;
    }
  }
  else {
    pcVar7 = (char *)(((uint)uStack_34 & 0xff) >> 1);
    if (pcVar7 <= param_2) {
      param_2 = pcVar7;
    }
    pcVar7 = (char *)((int)&uStack_34 + 1);
  }
  FUN_0ca4ee20(param_1,pcVar7,param_2);
  param_2[param_1] = '\0';
  if ((int)uStack_34 << 0x1f < 0) {
    FUN_0c9c1eac(pcStack_2c,(uint)uStack_34 & 0xfffffffe);
  }
  if ((int)uStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(pcStack_38,(uint)uStack_40 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


