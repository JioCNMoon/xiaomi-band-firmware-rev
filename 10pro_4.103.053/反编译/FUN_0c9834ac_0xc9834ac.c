// FUN_0c9834ac @ 0xc9834ac  (thumb)

int FUN_0c9834ac(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  float fVar7;
  undefined8 uVar8;
  char acStack_52 [2];
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  char *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  char *pcStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccef620,0x9d3,0);
    puVar5 = (undefined4 *)0x0;
LAB_0c983696:
    FUN_0c92a778(unaff_r10);
LAB_0c98363a:
    puVar6 = *(undefined4 **)(unaff_r4[0xe] + 8);
    if ((puVar6 != (undefined4 *)0x0) && (pcVar4 = (code *)*puVar6, pcVar4 != (code *)0x0)) {
      (*pcVar4)(*(undefined4 *)(unaff_r4[0xe] + 4),0);
    }
    if ((undefined4 *)*puVar5 == unaff_r4) {
      *puVar5 = 0;
    }
    FUN_0ca67c64(unaff_r9);
LAB_0c98365a:
    FUN_0ca57f88(unaff_r4);
  }
  else {
    piVar2 = (int *)*param_2;
    if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar3 = piVar2[2], iVar3 != 0)) {
      fVar7 = *(float *)(iVar3 + 0x18);
      if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
        FUN_0c983d6c(0x2ce0f48c,0x2ccefb34);
      }
      else {
        if ((((*(byte *)(iVar3 + 0x1c) - 2 < 0xf) &&
             ((*(short *)(iVar3 + 0x1e) == 0x80 || (*(short *)(iVar3 + 0x1e) == 0x100)))) &&
            (*(int *)(iVar3 + 0x20) != 0)) && (*(int *)(iVar3 + 0x10) != 0)) {
          unaff_r4 = (undefined4 *)FUN_0ca58054(0x108);
          if (unaff_r4 == (undefined4 *)0x0) {
            return -0xc;
          }
          unaff_r9 = unaff_r4 + 0x16;
          unaff_r6 = FUN_0ca42574(unaff_r9);
          if (-1 < unaff_r6) {
            unaff_r4[0xe] = param_2;
            unaff_r4[2] = 0x2ce0f458;
            *unaff_r4 = *(undefined4 *)(*(int *)*param_2 + 4);
            unaff_r4[1] = *(undefined4 *)(*(int *)*param_2 + 8);
            unaff_r4[10] = *(undefined4 *)(*(int *)*param_2 + 0x10);
            uVar1 = *(undefined4 *)*param_2;
            unaff_r4[0x1a] = 0x447a0000;
            unaff_r4[0x41] = uVar1;
            if ((*(float **)(*param_2 + 0xc) == (float *)0x0) ||
               (fVar7 = **(float **)(*param_2 + 0xc), fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7))) {
              uVar8 = 0x408f400000000000;
            }
            else {
              unaff_r4[0x1a] = fVar7;
              uVar8 = FUN_0ca9d35c(fVar7);
            }
            FUN_0c983d1c(0x2ce0f48c,0x2cceee60,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            iVar3 = unaff_r4[0xe];
            if ((*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) &&
               (pcVar4 = (code *)**(undefined4 **)(iVar3 + 8), pcVar4 != (code *)0x0)) {
              (*pcVar4)(*(undefined4 *)(iVar3 + 4),1);
              FUN_0ca545cc(15000);
              iVar3 = unaff_r4[0xe];
            }
            acStack_52[1] = 0x3e;
            uStack_4c = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
            uStack_50 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
            pcStack_48 = acStack_52 + 1;
            uStack_44 = 1;
            uStack_4a = 0x40;
            uStack_38 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
            pcStack_30 = acStack_52;
            uStack_34 = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
            uStack_32 = 1;
            uStack_2c = 1;
            iVar3 = FUN_0c9810f0(unaff_r4,&uStack_50,2);
            if (iVar3 < 0) {
              FUN_0c983d6c(0x2ce0f48c,0x2cceed98);
            }
            else if (acStack_52[0] == -0x1b) {
              unaff_r6 = FUN_0c9821dc(unaff_r4);
              if (-1 < unaff_r6) {
                puVar5 = *(undefined4 **)(unaff_r4[0xe] + 8);
                if ((puVar5 != (undefined4 *)0x0) &&
                   (pcVar4 = (code *)*puVar5, pcVar4 != (code *)0x0)) {
                  (*pcVar4)(*(undefined4 *)(unaff_r4[0xe] + 4),0);
                }
                unaff_r4[0x40] = 0x2ccdf444;
                puVar5 = (undefined4 *)0x2011dab4;
                unaff_r10 = unaff_r4 + 0x3e;
                *unaff_r10 = 0xc981341;
                puRam2011dab4 = unaff_r4;
                FUN_0c92a560(unaff_r10);
                unaff_r6 = FUN_0c9f6534(unaff_r4,param_1);
                if (-1 < unaff_r6) {
                  FUN_0c983d1c(0x2ce0f48c,0x2cc3bd40,1);
                  return unaff_r6;
                }
                goto LAB_0c983696;
              }
              puVar5 = (undefined4 *)0x2011dab4;
              goto LAB_0c98363a;
            }
            FUN_0c983d6c(0x2ce0f48c,0x2ccef8cc,acStack_52[0]);
            unaff_r6 = -0x13;
            puVar5 = (undefined4 *)0x2011dab4;
            goto LAB_0c98363a;
          }
          goto LAB_0c98365a;
        }
        FUN_0c983d6c(0x2ce0f48c,0x2ccefb58);
      }
    }
    unaff_r6 = -0x16;
  }
  return unaff_r6;
}


