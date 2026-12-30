// FUN_0c3d1614 @ 0xc3d1614  (thumb)

void FUN_0c3d1614(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 0x2ccdb8c0) {
    *(undefined4 *)(param_1 + 0x24) = param_4[2];
    return;
  }
  if (param_2 != 0x2cd112ec) {
    if (param_2 == 0x2cd464bc) {
      if (*(char *)(param_4 + 2) == '\x04') {
        FUN_0c6d90f8(*(undefined4 *)(param_1 + 0x20));
      }
    }
    else if ((param_2 == 0x2cd11344) && (*(char *)((int)param_4 + 0xd) == '\x03')) {
      FUN_0c6d9070(*(undefined4 *)(param_1 + 0x20));
    }
    return;
  }
  uVar1 = FUN_0c67e7f8(*param_4,param_4[1],1000000,0);
  FUN_0c6d916c(*(undefined4 *)(param_1 + 0x20),cRam2010b2e8 == '\0',(int)uVar1,
               (int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 0x24),
               *(undefined1 *)(param_4 + 2),cRam2010b2e8 == '\0',cRam200ce7d9 == '\0');
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


