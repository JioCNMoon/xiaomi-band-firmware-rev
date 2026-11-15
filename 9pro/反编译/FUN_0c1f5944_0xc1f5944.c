//  @ 0xc1f5944  (thumb)

void FUN_0c1f5944(int *param_1)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  short asStack_64 [3];
  short sStack_5e;
  undefined1 auStack_5c [4];
  int iStack_58;
  undefined4 uStack_4c;
  undefined2 uStack_3e;
  short sStack_3c;
  short sStack_3a;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_36;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x16) {
    iVar14 = *param_1;
    if (iVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1f5ad0);
      (*pcVar1)();
    }
    iVar15 = *(int *)(iVar14 + 4);
    if (*(char *)(iVar15 + 0x2a) == '\x02') {
      uVar8 = func_0x0c1c12d0();
      func_0x0c1bb046(iVar14,asStack_64);
      iVar9 = func_0x0c1baf34(iVar15,0);
      if (iVar9 == 1) {
        iVar9 = -1;
      }
      else {
        iVar9 = 1;
      }
      iVar10 = func_0x0c1ba64c(iVar15,0);
      sVar3 = func_0x0c1c96b0(iVar14,0);
      sVar4 = watchface_config_init(iVar15);
      sVar5 = miwear_init_steps(iVar15);
      uVar16 = 0;
      sVar4 = sVar4 + sVar5;
      sVar5 = -asStack_64[0];
      while( true ) {
        iVar14 = FUN_0c1f020a(iVar15);
        if (iVar14 <= (int)uVar16) break;
        if (iVar9 == 1) {
          bVar18 = SBORROW4(sVar5 + iVar10,(int)sVar4);
          iVar14 = (sVar5 + iVar10) - (int)sVar4;
LAB_0c1f59ec:
          if (iVar14 < 0 != bVar18) {
            return;
          }
        }
        else if (iVar9 == -1) {
          bVar18 = SBORROW4(iVar10,(int)sVar5);
          iVar14 = iVar10 - sVar5;
          goto LAB_0c1f59ec;
        }
        iVar14 = AlexaResultType_ALEXA_ERROR_AUTH(iVar15,uVar16 & 0xff);
        uVar17 = *(undefined4 *)(iVar14 + 0x24);
        iVar11 = func_0x0c1ba7f6(iVar14,0);
        uVar12 = func_0x0c1ba802(iVar14,0);
        uVar13 = func_0x0c434888(uVar17);
        sVar6 = func_0x0c1d8ab0(uVar17,uVar13,iVar11,uVar12,0);
        func_0x0c1c3e1c(auStack_5c);
        iStack_58 = iVar11;
        uStack_4c = func_0x0c1d1dec(iVar14,0);
        sVar2 = sStack_5e;
        uStack_3e = (undefined2)uVar12;
        sStack_3c = (short)iVar9 * sVar4;
        sVar7 = func_0x0c1ba19a(iVar14,0);
        sStack_3a = ((sVar2 + 1) - sVar7) - *(short *)(iVar11 + 8);
        uStack_38 = func_0x0c1ba7e8(iVar14,0);
        cStack_36 = func_0x0c1ba81e(iVar14,0);
        uStack_37 = func_0x0c1baf34(iVar14,0);
        if (cStack_36 == '\0') {
          cStack_36 = '\x01';
        }
        func_0x0c1c5d14(uVar8,auStack_5c,asStack_64,uVar17,0);
        uVar16 = uVar16 + 1;
        sVar4 = sVar4 + sVar3 + sVar6;
      }
    }
  }
  return;
}


