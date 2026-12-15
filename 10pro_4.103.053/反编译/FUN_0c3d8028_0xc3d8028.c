// FUN_0c3d8028 @ 0xc3d8028  (thumb)

void FUN_0c3d8028(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_stack_00000000;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  uint uStack_58;
  uint uStack_40;
  int iStack_3c;
  
  uVar1 = FUN_0c3a09f4();
  iVar2 = FUN_0ca29fc0(0x2cbbc578,auStack_60);
  if (iVar2 == 0) {
    FUN_0c3a0218(&uStack_68,uVar1);
    FUN_0c3a0120(auStack_70,uVar1,(int)((ulonglong)uStack_40 * (ulonglong)uStack_58),
                 uStack_58 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_58 >> 0x20))
    ;
    FUN_0c3a0240(uVar1,0x2cc18b50,uStack_68,uStack_64,0x2cc18b50);
    uVar3 = extraout_r1;
    if (in_stack_00000000 != (int *)0x0) {
      iVar4 = *in_stack_00000000;
      iVar5 = in_stack_00000000[1];
      iVar2 = in_stack_00000000[2];
      if (iVar4 == 0) {
        if (iVar5 != 0) {
          FUN_0c3a0bd0(param_1,iVar5,0x2cc18b64,0);
        }
      }
      else {
        FUN_0c3a0bd0(param_1,iVar4,&uStack_68);
      }
      FUN_0c3a0bd0(param_1,iVar2);
      FUN_0c3a0c34(param_1,iVar4);
      FUN_0c3a0c34(param_1,iVar5);
      FUN_0c3a0c34(param_1,iVar2);
      uVar3 = extraout_r1_00;
    }
    FUN_0c3a0250(uVar1,uVar3,uStack_68,uStack_64);
  }
  else {
    FUN_0c3d76c0(3,0x2cc18af8,0x2cc18b88,0x123);
    if (in_stack_00000000 != (int *)0x0) {
      iVar6 = *in_stack_00000000;
      iVar4 = in_stack_00000000[1];
      iVar5 = in_stack_00000000[2];
      if (iVar4 != 0) {
        FUN_0c3a0bd0(param_1,iVar4,0x2cc18bb0,iVar2);
      }
      FUN_0c3a0bd0(param_1,iVar5);
      FUN_0c3a0c34(param_1,iVar6);
      FUN_0c3a0c34(param_1,iVar4);
      FUN_0c3a0c34(param_1,iVar5);
      return;
    }
  }
  return;
}


