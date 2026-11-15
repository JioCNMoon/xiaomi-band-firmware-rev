// dateYearDigit3 @ 0xc3b5b34  (thumb)

void dateYearDigit3(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined8 uVar6;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    for (iVar4 = 0; iVar4 < (int)(param_4 >> 4); iVar4 = iVar4 + 1) {
      cVar1 = *(char *)(param_3 + iVar4 * 0x10 + 8);
      uVar3 = 0x2c68ec59;
      if (cVar1 == '\0') {
        uVar3 = 0x2c6af372;
      }
      func_0x0c06b0e8(6,0x2c74affe,0x2c6eeb72,0x2c74c636,uVar3);
      bVar5 = cVar1 + 1;
      if ((uint)bRam200cdd08 != (uint)bVar5) {
        func_0x0c06b0e8(6,0x2c74b02e,0x2c6eeb72,0x2c74c636,
                        *(undefined4 *)((uint)bRam200cdd08 * 4 + 0x2c6effe8),
                        *(undefined4 *)((uint)bVar5 * 4 + 0x2c6effe8));
        bRam200cdd08 = bVar5;
        bg_img_opa(0xc,0x200cdd08,0);
        if (cVar1 == '\0') {
          uVar6 = func_0x0c06b470(0);
          uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar3 = 0x12;
        }
        else {
          uVar6 = func_0x0c06b470(0);
          uVar2 = 0;
          uVar3 = 0x11;
        }
        func_0x0c3e2388(uVar3,uVar2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
      }
    }
  }
  return;
}


