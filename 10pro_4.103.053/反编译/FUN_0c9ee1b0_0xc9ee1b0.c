// FUN_0c9ee1b0 @ 0xc9ee1b0  (thumb)

uint FUN_0c9ee1b0(int param_1,int param_2,uint param_3,int param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  uint unaff_r5;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint unaff_r8;
  int unaff_r9;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r11;
  char cVar10;
  undefined8 uVar11;
  undefined1 auStack_e0 [4];
  uint uStack_b8;
  int iStack_b4;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  
  uVar7 = *(uint *)(param_1 + 0x14);
  puVar9 = auStack_a0;
  cVar10 = '\0';
  if (uVar7 != 0) {
    iVar6 = *(int *)(uVar7 + 4);
    if (iVar6 == 0) {
LAB_0c9ee24e:
      uVar3 = 0;
    }
    else {
      iStack_9c = param_1;
      if (iVar6 == iRam2012d71c) {
        uVar4 = FUN_0ca46938(param_2,param_3,0x2ccf73d4);
        iVar6 = *(int *)(uVar7 + 4);
      }
      else {
        uVar4 = 0;
      }
      do {
        iVar6 = (**(code **)(*(int *)(iVar6 + 0x20) + 0x10))
                          (*(int *)(iVar6 + 0x20),0x601,&uStack_98);
        if (iVar6 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf73ec,0x2ce25710);
          goto LAB_0c9ee24e;
        }
        FUN_0ca9dd58(*(undefined4 *)(*(int *)(uVar7 + 4) + 0x28),
                     *(undefined4 *)(*(int *)(uVar7 + 4) + 0x2c),uStack_94 / uStack_98,
                     (int)(uStack_94 / uStack_98) >> 0x1f);
        iVar6 = FUN_0ca46938(param_2 + uVar4,param_3 - uVar4,0x2ccf7410);
        uVar3 = iVar6 + uVar4;
        if (param_3 <= uVar3) {
          *(undefined1 *)(param_2 + uVar4) = 0;
          uVar3 = uVar4;
          break;
        }
        iVar6 = *(int *)(*(int *)(uVar7 + 4) + 0xa4);
        *(int *)(uVar7 + 4) = iVar6;
        uVar4 = uVar3;
      } while (iVar6 != 0);
      if (0 < (int)uVar3) {
        uVar7 = *(uint *)(iStack_9c + 8);
        *(uint *)(iStack_9c + 8) = uVar7 + uVar3;
        *(uint *)(iStack_9c + 0xc) =
             *(int *)(iStack_9c + 0xc) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
        return uVar3;
      }
    }
    return uVar3;
  }
  uVar4 = FUN_0ca3dfe4(0x2ccf73ac,0x26c);
  iVar6 = unaff_r4;
  iVar8 = 0;
  if (cVar10 != '\0') {
    *(undefined1 *)(uVar7 + 0x10) = 0x12;
    iVar6 = (int)*(char *)(uVar7 + unaff_r4);
    uVar2 = (undefined1)unaff_r4;
    *(undefined1 *)(unaff_r5 + 0xf) = uVar2;
    *(undefined1 *)(uVar7 + 0xf) = uVar2;
    *(undefined1 *)(unaff_r5 + 0xe) = uVar2;
    puVar9 = auStack_e0;
    if ((iVar6 == 0) || ((iStack_b4 == 0 && (uStack_b8 != 0)))) {
      FUN_0ca3dfe4(0x2ccf73ac,0x133,0);
      goto LAB_0c9ee34e;
    }
    unaff_r11 = *(int *)(iVar6 + 0x20);
    uVar4 = 0xffffffda;
    unaff_r5 = uVar7;
    iVar8 = param_4;
    unaff_r8 = uStack_b8;
    unaff_r9 = iStack_b4;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_r11 + 0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return uVar4;
  }
  uVar4 = *(uint *)(iVar6 + 0x38);
  uVar7 = (unaff_r8 + unaff_r5) - 1;
  iVar5 = uVar7 + uVar4;
  uVar11 = FUN_0ca9dcb8(iVar5 + -1,
                        (iVar8 + (uint)CARRY4(unaff_r8,unaff_r5) + -1 +
                         (uint)(unaff_r8 + unaff_r5 != 0) + (uint)CARRY4(uVar7,uVar4)) -
                        (uint)(iVar5 == 0),uVar4,0);
  if ((int)(uint)(*(uint *)(iVar6 + 0x3c) < (uint)uVar11) <= -(int)((ulonglong)uVar11 >> 0x20)) {
    *(int *)(puVar9 + 0x2c) = unaff_r9;
    *(uint *)(puVar9 + 0x28) = unaff_r8;
    lVar1 = (ulonglong)*(uint *)(iVar6 + 0x28) * (ulonglong)*(uint *)(iVar6 + 0x34);
    uVar7 = (uint)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0c9ee33a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*UNRECOVERED_JUMPTABLE)
                      (unaff_r11,UNRECOVERED_JUMPTABLE,uVar7 + unaff_r5,
                       *(uint *)(iVar6 + 0x34) * *(int *)(iVar6 + 0x2c) +
                       (int)((ulonglong)lVar1 >> 0x20) + iVar8 + (uint)CARRY4(uVar7,unaff_r5));
    return uVar7;
  }
LAB_0c9ee34e:
  FUN_0ca4ef40(0xa03,0,0x2ccf7420,0x2ce256e0);
  return 0xfffffffa;
}


