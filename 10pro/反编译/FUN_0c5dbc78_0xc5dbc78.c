// FUN_0c5dbc78 @ 0xc5dbc78  (thumb)

/* WARNING: Instruction at (ram,0x0c69bda0) overlaps instruction at (ram,0x0c69bd9e)
    */

void FUN_0c5dbc78(undefined4 param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  short unaff_r8;
  float *pfVar13;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float *pfVar14;
  short in_lr;
  float *pfVar15;
  float extraout_s13;
  float fVar16;
  float extraout_s14;
  float fVar17;
  float extraout_s15;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar12 = &uStack_28;
  pfVar2 = (float *)func_0x0c4c8310();
  iVar3 = func_0x0c4c8ce8(param_1);
  if (*(char *)pfVar2 == '\0') {
    if (iRam20123dd4 != 0) {
      iVar4 = func_0x0c4c9578();
      if (iVar3 == iVar4) {
        FUN_0c130d20(6,0x2cbf6fa0,0x2cbf5f50,0x2cd42230);
        return;
      }
      FUN_0c130d20(6,0x2cbf6f84,0x2cbf5f50,0x2cd42230);
      propertyIsEnumerable(iRam20123dd4);
      iRam20123dd4 = 0;
    }
    iRam20123dd4 = lineNumber(iVar3);
    func_0x0c4c9188(iRam20123dd4,8,0xfffffff4,0);
    if (*(int *)(iRam20123dd4 + 0x44) == 0) {
      uVar6 = 0x100;
    }
    else {
      uVar6 = 0x2000 / *(int *)(iRam20123dd4 + 0x44) & 0xffff;
    }
    uVar10 = 0x20123db4;
    func_0x0c4c81b8(iRam20123dd4,uVar6);
    pfVar14 = (float *)(uint)bRam20123db4;
    pfVar11 = (float *)(uint)*(byte *)((int)pfVar2 + 0x10a);
    pfVar15 = (float *)0xc5dbd05;
    pfVar8 = pfVar11;
    FUN_0c130d20(6,0x2cbf6fb4,0x2cbf5f50,0x2cd42210,pfVar14);
    pfVar7 = (float *)0x0;
    pfVar5 = (float *)0x2;
    uStack_28 = 2;
    uStack_24 = 0;
    uStack_20 = 0;
    switch(bRam20123db4) {
    case 1:
      uStack_24 = 1;
      break;
    case 3:
      uStack_24 = 4;
      break;
    case 5:
    case 6:
      uStack_24 = 2;
      break;
    case 7:
      uStack_24 = 3;
    }
    pfVar9 = (float *)(*(byte *)((int)pfVar2 + 0x10a) - 1);
    iVar3 = 0xc5dbd6c;
    pfVar13 = (float *)0x0;
    fVar16 = extraout_s13;
    fVar17 = extraout_s14;
    fVar18 = extraout_s15;
    switch(pfVar9) {
    case (float *)0x0:
      pfVar7 = (float *)(uint)bRam0000000a;
    case (float *)0x2:
      do {
        fVar18 = fVar18 + fVar16 * fVar17;
        pfVar14[-1] = fVar18;
        fVar18 = fVar18 + pfVar9[-2] * pfVar7[-2];
        pfVar14[-1] = fVar18;
        fVar18 = fVar18 + pfVar9[-1] * pfVar7[-1];
        pfVar9 = pfVar9 + 4;
        pfVar14[-1] = fVar18;
        pfVar1 = pfVar7;
        if (pfVar9 == pfVar15) {
          pfVar5 = (float *)((int)pfVar5 + unaff_r11);
          pfVar9 = pfVar14;
          pfVar7 = pfVar8;
          do {
            pfVar14 = pfVar5;
            if (puVar12 != (undefined4 *)0x0) {
              fVar16 = pfVar9[-1];
              pfVar14 = (float *)((int)pfVar5 + (int)pfVar11);
              do {
                fVar17 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                fVar18 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                fVar16 = fVar16 + fVar17 * fVar18;
                pfVar9[-1] = fVar16;
              } while (pfVar5 != pfVar14);
            }
            pfVar5 = pfVar14;
            iVar3 = iVar3 + 1;
            pfVar8 = pfVar13;
            if (unaff_r9 == iVar3) {
              return;
            }
code_r0x0c69bd6a:
            fVar18 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            *pfVar9 = fVar18;
            pfVar14 = pfVar9 + 1;
            pfVar13 = pfVar8;
            pfVar9 = pfVar14;
          } while (uVar10 == 0);
          pfVar9 = pfVar5 + 4;
          pfVar15 = (float *)((int)pfVar5 + unaff_r10);
          pfVar1 = pfVar8;
          pfVar8 = pfVar7;
        }
        pfVar7 = pfVar1 + 4;
        fVar18 = fVar18 + pfVar9[-4] * *pfVar1;
FUN_0c69bd8e:
        pfVar14[-1] = fVar18;
        fVar16 = pfVar9[-3];
        fVar17 = pfVar7[-3];
      } while( true );
    case (float *)0x4:
    case (float *)0x5:
      goto FUN_0c69bd8e;
    case (float *)0x6:
      unaff_r9 = (int)in_lr;
    case (float *)0x1:
    case (float *)0x3:
      if (unaff_r9 < 1) {
        return;
      }
      uVar10 = (uint)((int)unaff_r8 << 0xe) >> 0x10;
      uVar6 = uVar10 - 1 & 0xffff;
      pfVar2 = (float *)0x0;
      iVar4 = uVar6 + 1;
      unaff_r10 = uVar6 * 0x10 + 0x20;
      pfVar7 = (float *)(iVar4 * 0x10 + 0xc5dbd6c);
      iVar3 = 0;
      puVar12 = (undefined4 *)((int)unaff_r8 & 3);
      pfVar11 = (float *)((((int)puVar12 - 1U & 0xffff) + 1) * 4);
      unaff_r11 = iVar4 * 0x10;
      pfVar8 = (float *)0xc5dbd6c;
      goto code_r0x0c69bd6a;
    default:
      uStack_1c = 1;
      uVar19 = FUN_0c131664(0);
      FUN_0c9e447c(0xc,4,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,puVar12,4);
      FUN_0c9f5174(6,0,pfVar2 + 2);
    }
  }
  return;
}


