//  @ 0xc0625a4  (thumb)

int FUN_0c0625a4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_2 + 8);
  if (param_1 != 0) goto LAB_0c0625c4;
  uVar1 = 0x7c6;
  while( true ) {
    func_0x0c064b8a(0x2c5e24e4,uVar1,0);
LAB_0c0625c4:
    func_0x0c06b0e8(6,0x2c5e25c3);
    if (*(char *)(param_1 + 4) != '\x05') break;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(int *)(param_1 + 0x40) = iVar2;
      uVar4 = FUN_0c05f424(param_1,iVar2 + 8);
      if (-1 < (int)uVar4) {
        func_0x0c03d3ec(param_1 + 0x48,(int)((ulonglong)uVar4 >> 0x20),
                        (*(int *)(iVar2 + 0x20) * 1000 + 99U) / 100,0,&UNK_0c0dc5bd,param_1);
      }
      return (int)uVar4;
    }
    uVar1 = 0x71e;
  }
  if (*(char *)(param_1 + 4) != '\x04') {
    return -0x16;
  }
  fVar3 = *(float *)(param_2 + 4);
  nfc_smart_switch_init(param_1);
  iVar2 = SeApi_WiredEnable(param_1,10,4);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_0c05f3ca(param_1,0x12,0xf,0xf0);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = SeApi_WiredEnable(param_1,0xb,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  fVar3 = (fVar3 * 10.0 * 128.0) / 10.0;
  iVar2 = SeApi_WiredEnable(param_1,7,(uint)(0.0 < fVar3) * (int)fVar3 & 0xff);
  return iVar2;
}


