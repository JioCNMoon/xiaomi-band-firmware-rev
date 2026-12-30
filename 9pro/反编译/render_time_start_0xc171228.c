// render_time_start @ 0xc171228  (thumb)

undefined8 render_time_start(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar5 = FUN_0c1567c8();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar2 == 6) {
    return uVar5;
  }
  uVar4 = *(uint *)(iVar1 + 4) & 0x7fffffff;
  uVar5 = nuttx_audio_encode_close
                    (param_1,aiStack_2c,*in_stack_00000004,in_stack_00000004[1],uVar4,uVar4);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    iStack_30 = uVar4 - aiStack_2c[0];
    if (in_stack_00000004[3] != 3) {
      uVar5 = nuttx_audio_encode_close
                        (param_1,&iStack_30,in_stack_00000004[2],in_stack_00000004[3],iStack_30,0);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) goto LAB_0c17125a;
    }
    uVar5 = FUN_0c14ef0c(param_1,iVar1,aiStack_2c[0],iStack_30 + aiStack_2c[0]);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),iVar1,iVar2);
  }
  else {
LAB_0c17125a:
    FUN_0c14c0d0(param_1,uVar3,iVar1,iVar2);
    uVar5 = 0x600000000;
  }
  return uVar5;
}


