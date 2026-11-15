// destroy_encoder_thread @ 0xc436aaa  (thumb)

void destroy_encoder_thread(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  
  uVar5 = 0x2c6a7faa;
  if (param_1 == 0) {
    uVar5 = param_3;
  }
  uVar8 = 0x1f;
  func_0x0c06b0e8(6,0x2c76e504,0x2c69c996,0x2c76fdbd,0x1f,uVar5);
  psVar6 = psRam200a393c;
  do {
    if (psVar6 == (short *)0x0) {
      uVar4 = 0x2c76e51e;
LAB_0c436adc:
      func_0x0c06b0e8(6,uVar4,0x2c69c996,0x2c76fdbd,uVar8,uVar5);
      return;
    }
    if (*psVar6 == 0x1f) {
      bVar1 = *(byte *)(psVar6 + 10);
      *(byte *)(psVar6 + 10) = bVar1 & 0xfe | (byte)param_1 & 1;
      if (param_1 == (bVar1 & 1)) {
        uVar4 = 0x2c76e536;
        goto LAB_0c436adc;
      }
      iVar2 = (**(code **)(iRam200a1de8 + 0x84))();
      iVar7 = iRam200a4038;
      if (iVar2 == 0) goto LAB_0c436b38;
      break;
    }
    psVar6 = *(short **)((int)psVar6 + iRam200a3938 + 4);
  } while( true );
LAB_0c436b20:
  if (iVar7 == 0) {
LAB_0c436b38:
    func_0x0c3b466c(0x10000,0,1);
    return;
  }
  iVar3 = func_0x0c434c78(iVar7,iVar2);
  if (iVar3 == 0) {
    *(byte *)(iVar7 + 0x80) = *(byte *)(iVar7 + 0x80) & 0xfe | (byte)param_1 & 1;
    goto LAB_0c436b38;
  }
  iVar7 = *(int *)(iVar7 + iRam200a4034 + 4);
  goto LAB_0c436b20;
}


