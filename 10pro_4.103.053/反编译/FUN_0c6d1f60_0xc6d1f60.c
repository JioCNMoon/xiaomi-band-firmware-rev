// FUN_0c6d1f60 @ 0xc6d1f60  (thumb)

void FUN_0c6d1f60(int *param_1)

{
  bool bVar1;
  int iVar2;
  char acStack_18 [8];
  
  iVar2 = param_1[3];
  if ((iVar2 != 0) && (*param_1 == 9)) {
    FUN_0c9005fc(acStack_18,0xe);
    if (((bool)*(char *)(iVar2 + 0x23) != (acStack_18[0] == '\x01')) &&
       (*(bool *)(iVar2 + 0x23) = acStack_18[0] == '\x01', acStack_18[0] == '\x01')) {
      (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar2 + 0x1c),0xc,0);
    }
    FUN_0c9005fc(acStack_18,1);
    bVar1 = acStack_18[0] == '\x02';
    if ((bool)*(char *)(iVar2 + 0x20) != bVar1) {
      FUN_0ca4ef40(6,0,0x2cc6e06c,0x2cc6dd74,0x2cdd2760,bVar1);
      *(bool *)(iVar2 + 0x20) = bVar1;
      (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar2 + 0x1c),6,0);
    }
    FUN_0c9005fc(acStack_18,2);
    bVar1 = acStack_18[0] == '\x02';
    if ((bool)*(char *)(iVar2 + 0x21) != bVar1) {
      FUN_0ca4ef40(6,0,0x2cc6e08c,0x2cc6dd74,0x2cdd2760,bVar1);
      *(bool *)(iVar2 + 0x21) = bVar1;
                    /* WARNING: Could not recover jumptable at 0x0c6d2002. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar2 + 0x1c),7,0);
      return;
    }
  }
  return;
}


