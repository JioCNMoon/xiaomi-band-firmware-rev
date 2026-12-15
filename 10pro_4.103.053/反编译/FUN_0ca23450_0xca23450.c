// FUN_0ca23450 @ 0xca23450  (thumb)

uint FUN_0ca23450(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  int *unaff_r9;
  int *piVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_000000e8;
  undefined1 *puVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  puVar13 = auStack_28;
  if (((param_1 == 0) || (unaff_r4 = param_2, param_2 == 0)) || (unaff_r6 = param_3, param_3 == 0))
  {
    FUN_0ca3dfe4(0x2ccf9c48,0xdb0,0);
    uVar2 = param_4;
LAB_0ca2350c:
    uVar7 = 0xffffffea;
LAB_0ca234dc:
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x19);
    if (uVar5 == 0) {
      uVar11 = 0xca23547;
      uVar12 = FUN_0ca3dfe4(0x2ccf9c48,0x1be);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      iVar3 = (int)uVar12;
      uVar9 = *(uint *)(iVar4 + 8);
      uVar8 = uVar5 - *(int *)(iVar4 + 4);
      iVar6 = *(int *)(iVar4 + 0x20);
      if ((uVar2 + uVar8 < uVar9) <= CARRY4(uVar2,uVar8)) {
        if ((uVar9 - uVar5) + *(int *)(iVar4 + 4) < uVar9) {
          *(uint *)(iVar4 + 8) = uVar8;
          FUN_0ca42594(iVar6);
          uVar2 = FUN_0ca21ac0(iVar6,uVar8);
          FUN_0ca42720(iVar6);
          return uVar2;
        }
        if (iVar3 != 0) {
          iVar3 = iVar3 + 0x8c;
        }
        uVar5 = FUN_0ca54ef0(iVar3);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        if (iVar6 == 0) {
          FUN_0ca3dfe4(0x2ccf9c48,0x204,0);
        }
        else {
          uVar5 = FUN_0ca42594(iVar6);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          cVar1 = *(char *)(iVar6 + 0x19);
          if (cVar1 != '\0') {
            if ((cVar1 == '\x01') && (*(char *)(iVar6 + 0x58) == '\0')) {
              FUN_0ca21f6c(iVar6);
            }
            else {
              *(char *)(iVar6 + 0x19) = cVar1 + -1;
              FUN_0ca42720(iVar6);
            }
            return 0;
          }
        }
        FUN_0ca3dfe4(0x2ccf9c48,0x1be);
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf8c08,0x2ce271bc,uVar2,in_stack_000000e8,uVar7,unaff_r6,puVar13,
                   uVar11);
      return 0xffffffda;
    }
    if ((uVar5 != 1) || (*(char *)(unaff_r4 + 0x58) != '\0')) {
      *(byte *)(unaff_r4 + 0x19) = *(byte *)(unaff_r4 + 0x19) - 1;
      FUN_0ca42720(unaff_r4);
      FUN_0ca42720(unaff_r9);
      return uVar7;
    }
    FUN_0ca21f6c(unaff_r4);
    goto LAB_0ca234f0;
  }
  piVar10 = *(int **)(param_1 + 0x20);
  if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xdb5,0);
    iStack_24 = param_2;
LAB_0ca23530:
    FUN_0ca22328(iStack_24);
  }
  else {
    unaff_r9 = piVar10 + 2;
    uVar2 = FUN_0ca42594(unaff_r9);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    iVar3 = func_0x0cbbb1f8(param_2);
    uVar7 = 0xffffffea;
    if (iVar3 == 0) goto LAB_0ca234f0;
    if (*(char *)(param_2 + iVar3 + -1) != '/') {
      uVar7 = FUN_0ca22368(*piVar10,param_2,iVar3,&iStack_24,0,2,0);
      if ((int)uVar7 < 0) goto LAB_0ca234f0;
      uVar2 = (uint)*(byte *)(iStack_24 + 0x18);
      if (uVar2 != 0) {
        unaff_r4 = iStack_24;
        if ((uVar2 != 3) || (*(int *)(iStack_24 + 0x60) == 0)) goto LAB_0ca2350c;
        uVar2 = *(uint *)(iStack_24 + 0x5c);
        uVar7 = param_4;
        if (uVar2 <= param_4) {
          uVar7 = uVar2;
        }
        func_0x0cbbb388(param_3,*(int *)(iStack_24 + 0x60),uVar7);
        goto LAB_0ca234dc;
      }
      goto LAB_0ca23530;
    }
  }
  uVar7 = 0xffffffeb;
LAB_0ca234f0:
  FUN_0ca42720(unaff_r9);
  return uVar7;
}


