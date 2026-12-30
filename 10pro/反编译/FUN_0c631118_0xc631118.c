// FUN_0c631118 @ 0xc631118  (thumb)

void FUN_0c631118(undefined1 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  char cVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_4020 [16396];
  
  puVar7 = auStack_4020;
  puVar6 = auStack_4020;
LAB_0c631138:
  puVar4 = param_1;
  iVar2 = FUN_0c12afd0(puVar6 + 8,1);
  uVar12 = CONCAT44(param_2,iVar2);
  iVar3 = FUN_0c12ba1c(param_1);
  if (iVar3 != 0) {
    profiles(0x2cc08854);
    FUN_0c12bd08(1);
    goto LAB_0c63117a;
  }
  cVar10 = iVar2 == 0;
  do {
    param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if (cVar10 == '\0') {
      iVar2 = FUN_0c22f2a0(param_2,puVar6 + 8);
      if (iVar2 == (int)uVar12) goto LAB_0c631138;
LAB_0c63117a:
      FUN_0c22e904(param_2,puVar6 + 4);
      FUN_0c6310f0();
      puVar5 = param_1;
      puVar8 = puVar7;
    }
    else {
      FUN_0c12aea0(param_1);
      iVar2 = FUN_0c22e2e8(param_2);
      puVar5 = param_1;
      puVar8 = puVar7;
      if (iVar2 == 0) {
        return;
      }
    }
    uVar9 = 0xc63118d;
    uVar11 = FUN_0c6310f0(0x2cc0885c);
    param_1 = (undefined1 *)uVar11;
    uVar1 = *(ushort *)(puVar4 + 2);
    *(undefined4 *)(puVar8 + -4) = uVar9;
    *(undefined1 **)(puVar8 + -8) = puVar6;
    *(undefined4 *)(puVar8 + -0xc) = param_2;
    *(undefined1 **)(puVar8 + -0x10) = puVar5;
    *(uint *)(puVar8 + -0x14) = (uint)uVar1;
    do {
      iVar2 = FUN_0c22eed4(param_1,puVar8 + -0x4018,0x4000);
      if (iVar2 < 0) {
        FUN_0c22e904(param_1,puVar8 + -0x401c);
        FUN_0c6310f0();
        break;
      }
      if (iVar2 == 0) {
        iVar2 = FUN_0c12aea0((int)((ulonglong)uVar11 >> 0x20));
        if (iVar2 != 0) goto LAB_0c6311fc;
        iVar2 = FUN_0c22e2e8(param_1);
        if (iVar2 == 0) {
          return;
        }
        goto LAB_0c6311f6;
      }
      iVar3 = FUN_0c12b54c(puVar8 + -0x4018,1,iVar2);
    } while (iVar3 == iVar2);
    FUN_0c6310f0(0x2cc0886c);
LAB_0c6311f6:
    FUN_0c6310f0(0x2cc0885c);
LAB_0c6311fc:
    uVar9 = 0xc631203;
    uVar12 = FUN_0c6310f0(0x2cc0887c);
    puVar5 = (undefined1 *)uVar12;
    *(undefined4 *)(puVar8 + -0x4024) = uVar9;
    *(undefined1 **)(puVar8 + -0x4028) = puVar8 + -0x4020;
    *(undefined8 *)(puVar8 + -0x4030) = uVar11;
    *(uint *)(puVar8 + -0x4034) = (uint)*(ushort *)(puVar8 + -0x401e);
    puVar7 = puVar8 + -0x4440;
    puVar6 = puVar8 + -0x4438;
    iVar2 = func_0x0c4c85b0();
    if (iVar2 + 3U < 0x400) {
      *(undefined4 *)(puVar8 + -0x4440) = 0x2cc1e758;
      puVar4 = puVar5;
      FUN_0c12a8bc(puVar6,0x400);
      param_1 = (undefined1 *)aKz(puVar5,0x2cb87218);
      if (param_1 != (undefined1 *)0x0) {
        iVar2 = FUN_0c22e668(puVar6,(int)((ulonglong)uVar12 >> 0x20));
        if (iVar2 != 0) {
          FUN_0c631118(param_1);
          FUN_0c112444(puVar5);
          return;
        }
        goto LAB_0c63127c;
      }
    }
    else {
      uVar9 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar9,0x2cc0888c,uRam201255a8);
      FUN_0c12bd08(1);
      iVar2 = extraout_r1;
LAB_0c63127c:
      uVar9 = FUN_0c12bc8c(2,iVar2);
      puVar4 = puVar6;
      FUN_0c12b9ac(uVar9,0x2cc088a4);
      FUN_0c12bd08(1);
    }
    profiles(puVar5);
    cVar10 = '\0';
    FUN_0c12bd08();
  } while( true );
}


