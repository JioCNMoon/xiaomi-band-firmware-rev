// FUN_0c56fd24 @ 0xc56fd24  (thumb)

void FUN_0c56fd24(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (param_2 == 0x2cdbc2ec) {
    if ((*(char *)(param_4 + 0xd) != '\x03') && (-1 < (int)((uint)*(byte *)(param_4 + 0xc) << 0x1e))
       ) {
      return;
    }
    iVar2 = *param_1;
    *(undefined1 *)((int)param_1 + 0xf) = 1;
    if (*(code **)(iVar2 + 0x7c) != (code *)0xc56fb69) {
      (**(code **)(iVar2 + 0x7c))(param_1,0x2cc32298,0);
      iVar2 = *param_1;
    }
LAB_0c56fd9c:
    if (*(code **)(iVar2 + 0x58) == (code *)0xc56faf9) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c56fdae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x58))(param_1,0x2cc32298);
    return;
  }
  if (param_2 == 0x2cdbc2ac) {
    if (*(char *)(param_4 + 4) == '\x01') {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x74);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb51) {
        return;
      }
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x70);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb45) {
        return;
      }
    }
  }
  else if (param_2 == 0x2ce0a7b8) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x6c);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb39) {
      return;
    }
  }
  else if (param_2 == 0x2ce0a7c8) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 100);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb21) {
      return;
    }
  }
  else {
    if (param_2 != 0x2cdbc2a4) {
      if (param_2 == 0x2ce0a810) {
        cVar1 = *(char *)(param_4 + 8);
        *(char *)((int)param_1 + 0xe) = cVar1;
        if (cVar1 != '\x02') {
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x7c);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb69) {
          return;
        }
        uVar3 = 0x2cc322a0;
      }
      else {
        if (param_2 != 0x2ce0a7e0) {
          if (param_2 != 0x2ce0a7d0) {
            uStack_4 = 0x2cc32248;
            iVar2 = FUN_0ca4efc4();
            if (iVar2 != 0) {
              apuStack_24[0] = &uStack_4;
              FUN_0c9fbb04(6,0,0x2cc322a8,apuStack_24);
            }
            return;
          }
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x78);
          if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb5d) {
            return;
          }
          goto LAB_0c56fd78;
        }
        if (*(char *)(param_4 + 8) == '\x04') {
          iVar2 = *param_1;
          *(undefined1 *)((int)param_1 + 0xf) = 1;
          if (*(code **)(iVar2 + 0x7c) != (code *)0xc56fb69) {
            (**(code **)(iVar2 + 0x7c))(param_1,0x2cc32298,0);
            iVar2 = *param_1;
          }
          goto LAB_0c56fd9c;
        }
        if (*(char *)(param_4 + 8) != '\0') {
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x7c);
        if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb69) {
          return;
        }
        uVar3 = 0x2cc322a4;
      }
                    /* WARNING: Could not recover jumptable at 0x0c56fdfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar3,1);
      return;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*param_1 + 0x68);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc56fb2d) {
      return;
    }
  }
LAB_0c56fd78:
                    /* WARNING: Could not recover jumptable at 0x0c56fd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,param_4);
  return;
}


