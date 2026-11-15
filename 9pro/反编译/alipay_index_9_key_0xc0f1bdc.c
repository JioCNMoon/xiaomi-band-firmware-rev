// alipay_index_9_key @ 0xc0f1bdc  (thumb)

void alipay_index_9_key(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_2c [2];
  
  iVar2 = FUN_0c0f04a4(param_2);
  if (iVar2 != 0) {
    for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
      iVar5 = param_3 + iVar6 * 0x20;
      iVar3 = alipay_index_8_key(*(undefined4 *)(iVar2 + 0x2c),iVar5);
      if (iVar3 != 0) {
        uVar4 = settings_on_signal(iVar5);
        func_0x0c06b0e8(6,0x2c647ac8,0x2c7439c5,0x2c6498d3,uVar4);
        func_0x0c4349f0(iVar3 + 0x14,iVar5,0x20);
        if (*(code **)(iVar3 + 0x3c) != (code *)0x0) {
          (**(code **)(iVar3 + 0x3c))(*(undefined4 *)(iVar2 + 0x2c),iVar5);
        }
        iVar1 = iRam200bad98;
        if ((*(char *)(iVar3 + 0x34) != '\0') && (*(char *)(iVar3 + 0x35) == '\0')) {
          if (iRam200bad98 == 0) {
            func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a2d9,0x2c641b8f);
LAB_0c0f1c8c:
            iVar3 = -1;
          }
          else {
            iVar3 = FUN_0c0f1b90(param_2,auStack_2c);
            if (iVar3 != 0) goto LAB_0c0f1c8c;
            iVar3 = (**(code **)(iVar1 + 0x18))(auStack_2c[0],iVar5,1);
            if (iVar3 == 0) goto LAB_0c0f1c1c;
          }
          uVar4 = settings_on_signal(iVar5);
          func_0x0c06b0e8(3,0x2c647ae0,0x2c7439c5,0x2c6498d3,iVar3,uVar4);
        }
      }
LAB_0c0f1c1c:
    }
  }
  return;
}


