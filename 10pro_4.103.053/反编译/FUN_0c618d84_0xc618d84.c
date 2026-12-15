// FUN_0c618d84 @ 0xc618d84  (thumb)

void FUN_0c618d84(int param_1,int param_2)

{
  short sVar1;
  char *pcVar2;
  
  if (param_1 == 0) {
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x114);
  if ((((pcVar2 != (char *)0x0) && (*pcVar2 == '\a')) && (*(short *)(pcVar2 + 2) == 9)) &&
     (((pcVar2[4] == '\x02' && (*(short **)(pcVar2 + 8) != (short *)0x0)) &&
      (sVar1 = **(short **)(pcVar2 + 8), sVar1 != 0)))) {
    FUN_0ca4ef40(6,0,0x2cc4b874,0x2cc4a27c,0x2cdc6b1c,sVar1);
                    /* WARNING: Could not recover jumptable at 0x0c618ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_2 + 0xb0) + 0x98))
              (*(int *)(param_2 + 0xb0),*(undefined2 **)(pcVar2 + 8) + 1,
               **(undefined2 **)(pcVar2 + 8));
    return;
  }
  return;
}


