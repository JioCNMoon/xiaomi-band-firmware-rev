// FUN_0c17117c @ 0xc17117c  (thumb)

undefined8 FUN_0c17117c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  uint uStack_28;
  uint uStack_24;
  
  uVar4 = FUN_0c1567c8();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar2 != 6) {
    uVar4 = nuttx_audio_encode_close
                      (param_1,&uStack_24,*in_stack_00000004,in_stack_00000004[1],
                       *(uint *)(iVar1 + 4) & 0x7fffffff,0);
    if ((int)uVar4 == 0) {
      uStack_28 = *(uint *)(iVar1 + 4) & 0x7fffffff;
      if (in_stack_00000004[3] == 3) {
LAB_0c1711fc:
        uVar3 = uStack_28;
        if ((int)uStack_28 <= (int)uStack_24) {
          uVar3 = uStack_24;
          uStack_24 = uStack_28;
        }
        uVar4 = FUN_0c14ef0c(param_1,iVar1,uStack_24,uVar3);
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar2);
        return uVar4;
      }
      uVar4 = nuttx_audio_encode_close
                        (param_1,&uStack_28,in_stack_00000004[2],in_stack_00000004[3],uStack_28,0);
      if ((int)uVar4 == 0) goto LAB_0c1711fc;
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar2);
    }
    else {
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),iVar1,iVar2);
    }
    uVar4 = 0x600000000;
  }
  return uVar4;
}


