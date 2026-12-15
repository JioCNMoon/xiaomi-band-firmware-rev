// FUN_0c3db2a4 @ 0xc3db2a4  (thumb)

undefined4 * FUN_0c3db2a4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *in_stack_00000000;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
  uVar2 = FUN_0c3a09f4(param_1);
  pcVar6 = (char *)*in_stack_00000000;
  iVar3 = in_stack_00000000[1];
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    iVar3 = FUN_0c3a1064(param_1);
    if (iVar3 != 0) {
      FUN_0c3a0924(param_1);
      iVar3 = FUN_0c3a094c();
      if (iVar3 == 0) {
        FUN_0c3daf70(3,0x2cc1a4ec,0x2cc1a498,0xbe);
      }
      iVar3 = FUN_0c3deaf8(iVar3,param_1,*in_stack_00000000,in_stack_00000000[1]);
      if (-1 < iVar3) {
        FUN_0c3a0110(&uStack_28,uVar2,iVar3);
        *puVar1 = uStack_28;
        puVar1[1] = uStack_24;
        return puVar1;
      }
      pcVar6 = (char *)*in_stack_00000000;
      uVar5 = 0xc2;
      uVar4 = 0x2cc1a51c;
      goto LAB_0c3db2de;
    }
    pcVar6 = (char *)*in_stack_00000000;
    iVar3 = in_stack_00000000[1];
  }
  uVar5 = 0xba;
  uVar4 = 0x2cc1a4b4;
LAB_0c3db2de:
  FUN_0c3daf70(3,uVar4,0x2cc1a498,uVar5,pcVar6,iVar3);
  FUN_0c3a0270(&uStack_28,uVar2);
  *puVar1 = uStack_28;
  puVar1[1] = uStack_24;
  return puVar1;
}


