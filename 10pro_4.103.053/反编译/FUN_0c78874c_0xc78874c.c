// FUN_0c78874c @ 0xc78874c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c78874c(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 0:
    iVar7 = *(int *)(param_1 + 0x8e0);
    if (iVar7 == 0) {
      iVar7 = FUN_0c8d95a0(0x2cc4bd98);
      *(int *)(param_1 + 0x8e0) = iVar7;
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2cc940dc,0x2cc93848,0x2cddf558);
        return;
      }
    }
    FUN_0c8d9cb4(iVar7,60000);
    FUN_0c8d9ed4(*(undefined4 *)(param_1 + 0x8e0),1);
    FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x8e0),2);
    FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x8e0),2);
    FUN_0c8d9b98(*(undefined4 *)(param_1 + 0x8e0),0);
    *(undefined1 *)(param_1 + 0x8e4) = 1;
    if ((*(int *)(param_1 + 0x214) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x214) + 0x74),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7887d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x8e4) = 0;
    if ((*(int *)(param_1 + 0x214) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x214) + 0x74),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      (*UNRECOVERED_JUMPTABLE)();
    }
    if (*(int *)(param_1 + 0x8e0) == 0) {
      return;
    }
    FUN_0c8d9ed4(*(int *)(param_1 + 0x8e0),2);
    goto code_r0x0c7887fa;
  case 2:
    *(undefined1 *)(param_1 + 0x8e4) = 0;
    if ((*(int *)(param_1 + 0x214) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x214) + 0x74),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      (*UNRECOVERED_JUMPTABLE)();
    }
    if (*(int *)(param_1 + 0x8e0) != 0) {
      FUN_0c8d961c();
      *(undefined4 *)(param_1 + 0x8e0) = 0;
    }
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x8e4) = 0;
    FUN_0c8daab8(0x2cc4ce94);
    if (*(int *)(param_1 + 0x8e0) == 0) {
      return;
    }
    FUN_0c8d9ed4(*(int *)(param_1 + 0x8e0),2);
    FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x8e0),1);
code_r0x0c7887fa:
    piVar2 = *(int **)(param_1 + 0x8e0);
    FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978,0x2ce007b0,piVar2[2],piVar2);
    if (*(char *)((int)piVar2 + 0x1d) == '\0') {
      return;
    }
    piVar4 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *piVar2 = 0;
    piVar2[1] = 0;
    *(undefined1 *)((int)piVar2 + 0x1d) = 0;
    piVar4 = piRam201178f4;
    *piVar2 = 0x201178f0;
    piVar2[1] = (int)piVar4;
    *piRam201178f4 = (int)piVar2;
    piRam201178f4 = piVar2;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar8 = uRam201178e4;
    piVar2 = piRam201178f8;
joined_r0x0c8d6df6:
    for (; piVar2 != (int *)0x201178f8; piVar2 = (int *)*piVar2) {
      uVar5 = piVar2[3];
      if ((0 < (int)uVar5) && ((int)uVar8 < (int)uVar5)) {
        uVar8 = uVar5;
      }
    }
    if (uRam201179d8 == uVar8) {
      return;
    }
    if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
    uVar5 = uVar8 - uRam201179d8;
    bVar9 = CARRY4(uRam20117be0,uVar5);
    uRam20117be0 = uRam20117be0 + uVar5;
    iRam20117be4 = iRam20117be4 + ((int)uVar5 >> 0x1f) + (uint)bVar9;
    uVar10 = FUN_0c8fad24();
    iVar7 = (int)((ulonglong)uVar10 >> 0x20);
    uVar5 = (uint)uVar10;
    uVar3 = uVar8 + uVar5;
    iVar6 = iVar7 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
    if ((int)((iVar6 - iRam20117be4) - (uint)(uVar3 < uRam20117be0)) < 0 !=
        (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar3 < uRam20117be0))
        )) {
      uRam20117be0 = uVar3;
      iRam20117be4 = iVar6;
    }
    iVar6 = FUN_0c278a10(0x20117be8);
    cVar1 = cRam20117d59;
    if (iVar6 == 0) {
      if (((int)uVar8 < (int)uRam201179d8) ||
         ((int)((iVar7 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar7,iRam20117be4) !=
          SBORROW4(iVar7 - iRam20117be4,(uint)(uVar5 < uRam20117be0))))) goto LAB_0c8d6e1a;
      iRam201179e4 = iRam201179e4 + 1;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar1,2,uRam20117aa0);
      }
    }
    else {
      if ((int)uRam201179d8 < (int)uVar8) goto LAB_0c8d6e1a;
      FUN_0c280a18(0x20117be8);
      if ((int)((iVar7 - iRam20117be4) - (uint)(uVar5 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar7,iRam20117be4) !=
          SBORROW4(iVar7 - iRam20117be4,(uint)(uVar5 < uRam20117be0)))) {
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
        goto LAB_0c8d6e1a;
      }
    }
    FUN_0c2789f0(uRam20117810);
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar5,
                 (iRam20117be4 - iVar7) - (uint)(uRam20117be0 < uVar5),0,0);
LAB_0c8d6e1a:
    uRam201179d8 = uVar8;
    FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar8);
    return;
  case 4:
    iVar7 = *(int *)(param_1 + 0x8e0);
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    *(char *)(param_1 + 0x8e4) = (char)iVar7;
    FUN_0c8daab8(0x2cc4ce94);
    if (*(int *)(param_1 + 0x8e0) == 0) {
      return;
    }
    FUN_0c8d9ed4(*(int *)(param_1 + 0x8e0),1);
    FUN_0c8d9cb4(*(undefined4 *)(param_1 + 0x8e0),60000);
    FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x8e0),2);
    piVar2 = *(int **)(param_1 + 0x8e0);
    FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,piVar2[2],piVar2,0x2cbbcec4);
    *(undefined1 *)(piVar2 + 7) = 0;
    if (*(char *)((int)piVar2 + 0x1d) != '\0') {
      return;
    }
    piVar4 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *piVar2 = 0;
    piVar2[1] = 0;
    *(undefined1 *)((int)piVar2 + 0x1d) = 1;
    piVar4 = piRam201178fc;
    *piVar2 = 0x201178f8;
    piVar2[1] = (int)piVar4;
    *piRam201178fc = (int)piVar2;
    piRam201178fc = piVar2;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar8 = uRam201178e4;
    piVar2 = piRam201178f8;
    goto joined_r0x0c8d6df6;
  case 5:
    *(undefined1 *)(param_1 + 0x8e4) = 1;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x8e4) = 0;
    return;
  }
  return;
}


