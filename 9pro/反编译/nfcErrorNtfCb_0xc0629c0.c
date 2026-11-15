// nfcErrorNtfCb @ 0xc0629c0  (thumb)

int nfcErrorNtfCb(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *(int *)(param_2 + 8);
  if (param_1 != 0) goto LAB_0c0629e0;
  uVar1 = 0x56c;
  while( true ) {
    func_0x0c064b8a(0x2c5e273e,uVar1,0);
LAB_0c0629e0:
    func_0x0c06b0e8(6,0x2c5e278b);
    FUN_0c05f650(param_1,1);
    process_data(param_1);
    if (*(char *)(param_1 + 4) != '\x05') break;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(int *)(param_1 + 0x40) = iVar2;
      iVar2 = FUN_0c05f678(param_1,iVar2 + 8);
      if (-1 < iVar2) {
        FUN_0c05f612(param_1,0x84,0xf3,0);
      }
      return iVar2;
    }
    uVar1 = 0x4b9;
  }
  if (*(char *)(param_1 + 4) == '\x04') {
    fVar3 = *(float *)(param_2 + 4);
    func_0x0c06b0e8(6,0x2c5e27a9);
    FUN_0c05f612(param_1,0x84,0xf3,8);
    fVar3 = (fVar3 * 10.0 * 88.0) / 10.0;
    iVar2 = FUN_0c05f5fc(param_1,0x11,(uint)(0.0 < fVar3) * (int)fVar3 & 0xff);
    return iVar2;
  }
  return 0;
}


