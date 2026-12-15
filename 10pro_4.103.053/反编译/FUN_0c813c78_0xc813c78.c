// FUN_0c813c78 @ 0xc813c78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813c78(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  switch(param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2ccad25c,0x2ccac298,_FUN_0c813d4c);
    break;
  case 9:
    FUN_0ca4ef40(6,0,0x2ccad2b8,0x2ccac298,_FUN_0c813d4c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 8) + 0x30);
code_r0x0c813ce4:
                    /* WARNING: Could not recover jumptable at 0x0c813cea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 10:
    FUN_0ca4ef40(6,0,0x2ccad2d0,0x2ccac298,_FUN_0c813d4c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 8) + 0x34);
      goto code_r0x0c813ce4;
    }
    break;
  case 0x12:
    FUN_0ca4ef40(6,0,0x2cc881e0,0x2ccac298,_FUN_0c813d4c);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x10), iVar2 != 0)) {
      uVar1 = FUN_0ca41974(0x2ccad880);
      (*(code *)0x1c075625)(iVar2,uVar1);
      return;
    }
    break;
  case 0x15:
    FUN_0ca4ef40(6,0,0x2ccad278,0x2ccac298,_FUN_0c813d4c);
    return;
  case 0x16:
    FUN_0ca4ef40(6,0,0x2ccad298,0x2ccac298,_FUN_0c813d4c);
    return;
  }
  return;
}


