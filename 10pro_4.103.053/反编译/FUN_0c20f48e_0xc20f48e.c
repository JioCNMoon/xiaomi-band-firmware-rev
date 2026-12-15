// FUN_0c20f48e @ 0xc20f48e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c20f48e(uint param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined1 auStack_38 [4];
  uint uStack_34;
  int iStack_2c;
  
  if (param_2 < 0x8000) {
    iStack_2c = param_2 * 8;
    if (0x7fff < iStack_2c) {
      iStack_2c = -1;
    }
  }
  else {
    iStack_2c = -1;
  }
  auStack_38[0] = param_4;
  uStack_34 = param_2;
  if (3 < param_1) {
    iVar3 = 0x14f;
    iVar4 = 0x2cd86290;
    func_0x0c596c78(3,0x2cbdfac8,0x14f,0x2cd86290,0x2cbda4e4,0x2cbdfc2c);
    iVar6 = func_0x0c595d28();
    *(int *)(iVar6 + 0x3c) = iVar6;
    *(undefined4 *)(iVar4 + 0x30) = 0x2cbda4e4;
    VectorWidenMultipyAccumulate(in_d29,in_d28,1);
    *(int *)(iVar3 + 0x28) = iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = 2;
  uVar7 = 1;
  pcVar9 = (char *)(param_1 * 0x29 + 0x2cd863c0);
  pcVar8 = (char *)(param_1 * 0x29 + 0x2cd8631c);
  do {
    pcVar9 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar8;
    if (uVar7 == 1) {
      iVar3 = 0x1a;
LAB_0c20f4d6:
      iVar4 = FUN_0c20bb8c(auStack_38,uVar7);
      if (iVar4 != -1) {
        iVar3 = iVar3 - (int)(short)cVar1 * (int)(short)cVar2;
        iVar5 = iVar3 * 8;
        if (iVar4 == iVar5 || iVar4 + iVar3 * -8 < 0 != SBORROW4(iVar4,iVar5)) {
          return uVar7;
        }
        goto LAB_0c20f4ea;
      }
    }
    else {
      iVar3 = uVar7 / 7 + 2;
      iVar3 = (uVar7 * (uVar7 + 8) + 4) * 0x10 - (iVar3 * (iVar3 * 0x19 + -10) + -0x37);
      if (uVar7 < 7) {
        if (iVar3 < 0) {
          iVar3 = iVar3 + 7;
        }
        iVar3 = iVar3 >> 3;
        goto LAB_0c20f4d6;
      }
      iVar4 = FUN_0c20bb8c(auStack_38,uVar7);
      if (iVar4 != -1) {
        iVar5 = iVar3 + -0x24;
        if (iVar5 < 0) {
          iVar5 = iVar3 + -0x1d;
        }
        iVar3 = (iVar5 >> 3) - (int)(short)cVar1 * (int)(short)cVar2;
        iVar5 = iVar3 * 8;
        if (iVar4 == iVar5 || iVar4 + iVar3 * -8 < 0 != SBORROW4(iVar4,iVar5)) {
          return uVar7;
        }
      }
LAB_0c20f4ea:
      if (iVar6 == 0x29) {
        return 0xffffffff;
      }
    }
    uVar7 = uVar7 + 1;
    iVar6 = iVar6 + 1;
  } while( true );
}


