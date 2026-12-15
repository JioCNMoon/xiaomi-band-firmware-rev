// FUN_0c536a60 @ 0xc536a60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c536d9e) */

int FUN_0c536a60(int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined4 uStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  
  uStack_40 = 0;
  pcStack_3c = (char *)0x0;
  pcStack_38 = (char *)0x0;
  pcVar8 = (char *)0x2cbbc578;
  do {
    pcVar7 = pcVar8;
    pcVar8 = pcVar7 + 1;
  } while (*pcVar8 != '\0');
  pcVar9 = pcVar7 + -0x2cbbc577;
  pcVar2 = pcStack_3c;
  if (pcVar9 != (char *)0x0) {
    pcVar2 = (char *)((int)&uStack_40 + 1);
    if ((pcVar2 < (char *)0x2cbbc579) && (0x2cbbc578 < (int)&uStack_40 + 2U)) {
      if ((char *)0xffffffef < pcVar9) goto LAB_0c536f2c;
      if (pcVar9 < (char *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)pcVar9 * '\x02');
        pcVar2 = (char *)((int)&uStack_34 + 1);
      }
      else {
        pcVar2 = (char *)FUN_0c9c1e5c((uint)(pcVar7 + -0x2cbbc567) & 0xfffffff0);
        uStack_34 = (uint)(pcVar7 + -0x2cbbc567) & 0xfffffff0 | 1;
        pcStack_30 = pcVar9;
        pcStack_2c = pcVar2;
      }
      if (pcVar8 != (char *)0x2cbbc578) {
        pcVar10 = pcVar7 + -0x2cbbc577;
        pcVar6 = (char *)0x2cbbc578;
        pcVar9 = pcVar2;
        if ((pcVar7 + -0x2cbbc578 < (char *)0x6) || (pcVar2 + -0x2cbbc579 < (char *)0x3)) {
          do {
            pcVar7 = pcVar6 + 1;
            *pcVar9 = *pcVar6;
            pcVar9 = pcVar9 + 1;
            pcVar6 = pcVar7;
          } while (pcVar8 != pcVar7);
        }
        else {
          pcVar9 = (char *)((uint)pcVar10 & 0xfffffffc);
          pcVar11 = pcVar2 + (int)pcVar9;
          pcVar7 = pcVar2;
          do {
            pcVar5 = pcVar7 + 4;
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar7 = pcVar5;
            pcVar6 = pcVar6 + 4;
          } while (pcVar11 != pcVar5);
          if (((pcVar10 != pcVar9) &&
              (pcVar2[((uint)pcVar10 >> 2) * 4] = *(char *)(((uint)pcVar10 >> 2) * 4 + 0x2cbbc578),
              pcVar8 != pcVar9 + 0x2cbbc579)) &&
             (pcVar11[1] = pcVar9[0x2cbbc579], pcVar8 != pcVar9 + 0x2cbbc57a)) {
            pcVar11[2] = pcVar9[0x2cbbc57a];
          }
        }
        pcVar2 = pcVar2 + (int)pcVar10;
      }
      *pcVar2 = '\0';
      pcVar8 = pcStack_2c;
      pcVar7 = pcStack_30;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        pcVar8 = (char *)((int)&uStack_34 + 1);
        pcVar7 = (char *)(uStack_34 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_40,pcVar8,pcVar7);
      pcVar2 = pcStack_3c;
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
        pcVar2 = pcStack_3c;
      }
    }
    else {
      if (((char *)0xa < pcVar9) &&
         (FUN_0c9c2924(&uStack_40,10,pcVar7 + -0x2cbbc581,0,0,0,0), (int)(uStack_40 << 0x1f) < 0)) {
        pcVar2 = pcStack_38;
      }
      pcStack_3c = (char *)0x0;
      if (pcVar8 != (char *)0x2cbbc578) {
        pcVar11 = pcVar7 + -0x2cbbc577;
        pcVar10 = (char *)0x2cbbc578;
        pcVar6 = pcVar2;
        if ((pcVar7 + -0x2cbbc578 < (char *)0x6) || (pcVar2 + -0x2cbbc579 < (char *)0x3)) {
          do {
            pcVar7 = pcVar10 + 1;
            *pcVar6 = *pcVar10;
            pcVar6 = pcVar6 + 1;
            pcVar10 = pcVar7;
          } while (pcVar7 != pcVar8);
        }
        else {
          pcVar6 = (char *)((uint)pcVar11 & 0xfffffffc);
          pcVar7 = pcVar2;
          do {
            pcVar5 = pcVar7;
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar10;
            pcVar7 = pcVar5 + 4;
            pcVar10 = pcVar10 + 4;
          } while (pcVar5 + 4 != pcVar2 + (int)pcVar6);
          if (((pcVar11 != pcVar6) &&
              (pcVar2[((uint)pcVar11 >> 2) * 4] = *(char *)(((uint)pcVar11 >> 2) * 4 + 0x2cbbc578),
              pcVar8 != pcVar6 + 0x2cbbc579)) &&
             (pcVar5[5] = pcVar6[0x2cbbc579], pcVar8 != pcVar6 + 0x2cbbc57a)) {
            pcVar5[6] = pcVar6[0x2cbbc57a];
          }
        }
        pcVar2 = pcVar2 + (int)pcVar11;
      }
      *pcVar2 = '\0';
      pcVar2 = pcVar9;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)pcVar9 * '\x02');
        pcVar2 = pcStack_3c;
      }
    }
  }
  pcStack_3c = pcVar2;
  FUN_0c9c803c(&uStack_34,&uStack_40);
  if (pcStack_30 != (char *)0x0) {
    FUN_0c9c2adc(&uStack_40,0x2f);
  }
  pcVar8 = (char *)0x2cc39684;
  do {
    pcVar7 = pcVar8;
    pcVar8 = pcVar7 + 1;
  } while (*pcVar8 != '\0');
  param_3 = pcVar7 + -0x2cc39683;
  if ((uStack_40 & 1) == 0) {
    uVar1 = uStack_40;
    pcVar2 = pcStack_3c;
    pcVar9 = pcStack_38;
    if (pcVar8 == (char *)0x2cc39684) goto joined_r0x0c536bcc;
    iVar4 = 10;
    pcVar2 = (char *)(uStack_40 >> 1 & 0x7f);
    pcVar9 = (char *)((int)&uStack_40 + 1);
joined_r0x0c536c10:
    if ((pcVar9 < (char *)0x2cc39685) && ((char *)0x2cc39684 < pcVar9 + (int)(pcVar2 + 1))) {
      if ((char *)0xffffffef < param_3) goto LAB_0c536f2c;
      if (param_3 < (char *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)param_3 * '\x02');
        pcVar2 = (char *)((int)&uStack_34 + 1);
      }
      else {
        pcVar2 = (char *)FUN_0c9c1e5c((uint)(pcVar7 + -0x2cc39673) & 0xfffffff0);
        uStack_34 = (uint)(pcVar7 + -0x2cc39673) & 0xfffffff0 | 1;
        pcStack_30 = param_3;
        pcStack_2c = pcVar2;
      }
      if (pcVar8 != (char *)0x2cc39684) {
        pcVar10 = pcVar7 + -0x2cc39683;
        pcVar6 = (char *)0x2cc39684;
        pcVar9 = pcVar2;
        if ((pcVar7 + -0x2cc39684 < (char *)0x6) || (pcVar2 + -0x2cc39685 < (char *)0x3)) {
          do {
            pcVar7 = pcVar6 + 1;
            *pcVar9 = *pcVar6;
            pcVar9 = pcVar9 + 1;
            pcVar6 = pcVar7;
          } while (pcVar8 != pcVar7);
        }
        else {
          pcVar9 = (char *)((uint)pcVar10 & 0xfffffffc);
          pcVar11 = pcVar2 + (int)pcVar9;
          pcVar7 = pcVar2;
          do {
            pcVar5 = pcVar7 + 4;
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar7 = pcVar5;
            pcVar6 = pcVar6 + 4;
          } while (pcVar11 != pcVar5);
          if (((pcVar10 != pcVar9) &&
              (pcVar2[((uint)pcVar10 >> 2) * 4] = *(char *)(((uint)pcVar10 >> 2) * 4 + 0x2cc39684),
              pcVar8 != pcVar9 + 0x2cc39685)) &&
             (pcVar11[1] = pcVar9[0x2cc39685], pcVar8 != pcVar9 + 0x2cc39686)) {
            pcVar11[2] = pcVar9[0x2cc39686];
          }
        }
        pcVar2 = pcVar2 + (int)pcVar10;
      }
      *pcVar2 = '\0';
      pcVar8 = pcStack_2c;
      param_3 = pcStack_30;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        pcVar8 = (char *)((int)&uStack_34 + 1);
        param_3 = (char *)(uStack_34 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_40,pcVar8,param_3);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
      }
      pcVar6 = pcStack_3c;
      uVar1 = uStack_40;
      pcVar2 = pcStack_3c;
      pcVar9 = pcStack_38;
      if ((uStack_40 & 1) == 0) goto joined_r0x0c536bcc;
    }
    else {
      pcVar6 = pcVar2 + (int)param_3;
      if ((char *)(iVar4 - (int)pcVar2) < param_3) {
        FUN_0c9c2924(&uStack_40,iVar4,(int)pcVar6 - iVar4,pcVar2,pcVar2,0,0);
        pcStack_3c = pcVar2;
      }
      param_3 = pcStack_38;
      if ((uStack_40 & 1) == 0) {
        param_3 = (char *)((int)&uStack_40 + 1);
      }
      param_3 = param_3 + (int)pcVar2;
      if (pcVar8 != (char *)0x2cc39684) {
        pcVar10 = pcVar7 + -0x2cc39683;
        pcVar9 = (char *)0x2cc39684;
        pcVar2 = param_3;
        if ((pcVar7 + -0x2cc39684 < (char *)0x6) || (param_3 + -0x2cc39685 < (char *)0x3)) {
          do {
            pcVar7 = pcVar9 + 1;
            *pcVar2 = *pcVar9;
            pcVar2 = pcVar2 + 1;
            pcVar9 = pcVar7;
          } while (pcVar7 != pcVar8);
        }
        else {
          pcVar2 = (char *)((uint)pcVar10 & 0xfffffffc);
          pcVar7 = param_3;
          do {
            pcVar11 = pcVar7;
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
            pcVar7 = pcVar11 + 4;
            pcVar9 = pcVar9 + 4;
          } while (pcVar11 + 4 != param_3 + (int)pcVar2);
          if (((pcVar10 != pcVar2) &&
              (param_3[((uint)pcVar10 >> 2) * 4] = *(char *)(((uint)pcVar10 >> 2) * 4 + 0x2cc39684),
              pcVar8 != pcVar2 + 0x2cc39685)) &&
             (pcVar11[5] = pcVar2[0x2cc39685], pcVar8 != pcVar2 + 0x2cc39686)) {
            pcVar11[6] = pcVar2[0x2cc39686];
          }
        }
        param_3 = param_3 + (int)pcVar10;
      }
      *param_3 = '\0';
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uStack_40._1_3_ = (undefined3)(uStack_40 >> 8);
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)pcVar6 * '\x02');
        uVar1 = uStack_40;
        pcVar2 = pcStack_3c;
        pcVar9 = pcStack_38;
        goto joined_r0x0c536bcc;
      }
    }
  }
  else {
    pcVar6 = pcStack_3c;
    if (param_3 != (char *)0x0) {
      iVar4 = (uStack_40 & 0xfffffffe) - 1;
      pcVar2 = pcStack_3c;
      pcVar9 = pcStack_38;
      goto joined_r0x0c536c10;
    }
  }
  pcStack_3c = pcVar6;
  pcVar7 = pcStack_38;
  pcVar8 = pcStack_3c;
  if (pcStack_3c < (char *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)pcStack_3c << 1));
    pcVar2 = (char *)((int)&uStack_34 + 1);
  }
  else {
    if ((char *)0xffffffef < pcStack_3c) {
LAB_0c536f2c:
      uVar12 = FUN_0ca47fd4();
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      uVar3 = FUN_0c536a20();
      FUN_0ca46938(iVar4,param_3,0x2cc2c19c,uVar3,(int)uVar12);
      return iVar4;
    }
    pcVar9 = pcStack_3c + 0x10;
    pcVar2 = (char *)FUN_0c9c1e5c((uint)pcVar9 & 0xfffffff0);
    uStack_34 = (uint)pcVar9 & 0xfffffff0 | 1;
    pcStack_30 = pcVar8;
    pcStack_2c = pcVar2;
  }
  func_0x0c595c58(pcVar2,pcVar7,pcVar8 + 1);
  uVar1 = uStack_34;
  pcVar2 = pcStack_30;
  pcVar9 = pcStack_2c;
joined_r0x0c536bcc:
  pcStack_2c = pcVar9;
  pcStack_30 = pcVar2;
  uStack_34 = uVar1;
  if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
    pcVar8 = pcStack_2c;
    if (pcStack_30 <= param_2) {
      param_2 = pcStack_30;
    }
  }
  else {
    pcVar8 = (char *)((uStack_34 & 0xff) >> 1);
    if (pcVar8 <= param_2) {
      param_2 = pcVar8;
    }
    pcVar8 = (char *)((int)&uStack_34 + 1);
  }
  FUN_0ca4ee20(param_1,pcVar8,param_2);
  param_2[param_1] = '\0';
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


