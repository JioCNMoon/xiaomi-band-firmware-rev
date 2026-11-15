// nuttx_audio_malloc @ 0xc441744  (thumb)

undefined8 nuttx_audio_malloc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = func_0x0c17b934(param_1,param_2,uVar2,uVar3,0);
  if ((int)uVar4 == 0) {
    uVar5 = 0x600000000;
  }
  else {
    uVar5 = func_0x0c16ca1c(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3,0,3);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    uVar2 = (undefined4)uVar5;
    if (iVar1 != 6) {
      if (iVar1 == 3) {
        uVar5 = func_0x0c17b1c0(param_1,3,0,3,param_2 + -1,param_3 + 2,
                                *(undefined2 *)((int)uVar4 + 6));
      }
      else {
        uVar5 = func_0x0c17c64c(param_1,iVar1,uVar2,iVar1,param_2 + -1,param_3 + 2);
        func_0x0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar2,iVar1);
      }
    }
  }
  return uVar5;
}


