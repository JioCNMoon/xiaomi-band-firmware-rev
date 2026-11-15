// output_device_key @ 0xc17725c  (thumb)

uint output_device_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iStack_1c;
  
  uVar3 = 0;
  uVar2 = func_0x0c154fe0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    uVar2 = func_0x0c1527ca(param_1,&iStack_1c,(int)uVar2,iVar1,uVar3);
    if ((int)uVar2 == 0) {
      iVar1 = func_0x0c155330(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,0);
      if (-1 < iVar1) {
        return (uint)(param_5 + iStack_1c == 0);
      }
    }
  }
  return 0xffffffff;
}


