// FUN_0c814270 @ 0xc814270  (thumb)

void FUN_0c814270(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  switch(param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2ccad25c,0x2ccac298,0x2cdeb620);
    break;
  case 9:
    FUN_0ca4ef40(6,0,0x2ccad2b8,0x2ccac298,0x2cdeb620);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 8) + 0x30);
code_r0x0c8142dc:
                    /* WARNING: Could not recover jumptable at 0x0c8142e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 10:
    FUN_0ca4ef40(6,0,0x2ccad2d0,0x2ccac298,0x2cdeb620);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 8) + 0x34);
      goto code_r0x0c8142dc;
    }
    break;
  case 0x12:
    FUN_0ca4ef40(6,0,0x2cc881e0,0x2ccac298,0x2cdeb620);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0xc);
      if (iVar3 != 0) {
        if (*(char *)(iVar2 + 0x28) == '\x01') {
          uVar1 = 0x2ccada4c;
        }
        else {
          uVar1 = 0x2ccada64;
        }
        uVar1 = FUN_0ca41974(uVar1);
        FUN_0c5f97ec(iVar3,uVar1);
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 != 0) {
        uVar1 = FUN_0ca41974(0x2ccada7c);
        (*(code *)0x1c075625)(iVar2,uVar1);
        return;
      }
    }
    break;
  case 0x15:
    FUN_0ca4ef40(6,0,0x2ccad278,0x2ccac298,0x2cdeb620);
    return;
  case 0x16:
    FUN_0ca4ef40(6,0,0x2ccad298,0x2ccac298,0x2cdeb620);
    return;
  }
  return;
}


