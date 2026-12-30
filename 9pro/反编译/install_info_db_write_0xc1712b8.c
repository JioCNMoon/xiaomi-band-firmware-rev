// install_info_db_write @ 0xc1712b8  (thumb)

undefined8 install_info_db_write(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  uint uStack_28;
  uint uStack_24;
  
  uVar5 = FUN_0c1567c8();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar2 == 6) {
    return uVar5;
  }
  uVar4 = *(uint *)(iVar1 + 4) & 0x7fffffff;
  uVar5 = nuttx_audio_encode_close
                    (param_1,&uStack_24,*in_stack_00000004,in_stack_00000004[1],uVar4,uVar4);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    uStack_28 = uVar4;
    if (in_stack_00000004[3] != 3) {
      uVar5 = nuttx_audio_encode_close
                        (param_1,&uStack_28,in_stack_00000004[2],in_stack_00000004[3],uVar4,uVar4);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) goto LAB_0c1712ea;
    }
    uVar4 = uStack_28;
    if ((int)uStack_28 < (int)uStack_24) {
      uVar4 = uStack_24;
    }
    uVar5 = FUN_0c14ef0c(param_1,iVar1,uStack_24,uVar4);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),iVar1,iVar2);
  }
  else {
LAB_0c1712ea:
    FUN_0c14c0d0(param_1,uVar3,iVar1,iVar2);
    uVar5 = 0x600000000;
  }
  return uVar5;
}


