// FUN_0c029b28 @ 0xc029b28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c029b28(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c034bd4(param_1,0,300,param_4,param_4);
  if (param_4 == 0) {
    if (((param_2 != 8000) && (param_2 != 12000)) && (param_2 != 16000)) {
      return 0xffffffff;
    }
    if (((param_3 != 8000) && (param_3 != 12000)) &&
       ((param_3 != 16000 && ((param_3 != 24000 && (param_3 != 48000)))))) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x124) =
         (int)*(char *)((((int)((param_2 >> 0xc) - (uint)(16000 < param_2)) >>
                         (uint)(24000 < param_2)) + -1) * 5 +
                        ((int)((param_3 >> 0xc) - (uint)(16000 < param_3)) >>
                        (uint)(24000 < param_3)) + 0x3c02ae9f);
  }
  else {
    if ((((param_2 != 8000) && (param_2 != 12000)) && (param_2 != 16000)) &&
       ((param_2 != 24000 && (param_2 != 48000)))) {
      return 0xffffffff;
    }
    if (((param_3 != 8000) && (param_3 != 12000)) && (param_3 != 16000)) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x124) =
         (int)*(char *)((((int)((param_2 >> 0xc) - (uint)(16000 < param_2)) >>
                         (uint)(24000 < param_2)) + -1) * 3 +
                        ((int)((param_3 >> 0xc) - (uint)(16000 < param_3)) >>
                        (uint)(24000 < param_3)) + 0x3c02aeaf);
  }
  *(int *)(param_1 + 0x11c) = param_2 / 1000;
  *(int *)(param_1 + 0x10c) = (param_2 / 1000) * 10;
  *(int *)(param_1 + 0x120) = param_3 / 1000;
  if (param_2 < param_3) {
    if (param_3 == param_2 * 2) {
      iVar4 = 0xe;
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x108) = 1;
    }
    else {
      iVar4 = 0xf;
      iVar3 = 1;
      *(undefined4 *)(param_1 + 0x108) = 2;
    }
  }
  else if (param_3 < param_2) {
    *(undefined4 *)(param_1 + 0x108) = 3;
    uVar5 = _FUN_0c029d7c;
    if (param_2 * 3 == param_3 * 4) {
      *(undefined4 *)(param_1 + 0x118) = 3;
      *(undefined4 *)(param_1 + 0x128) = uVar5;
      iVar3 = 0;
      iVar4 = 0xe;
      *(undefined4 *)(param_1 + 0x114) = 0x12;
    }
    else {
      if (param_3 * 3 == param_2 << 1) {
        uVar1 = 2;
        uVar2 = 0x12;
        uVar5 = _sha384WithRSAEncryption;
      }
      else if (param_3 << 1 == param_2) {
        uVar1 = 1;
        uVar2 = 0x18;
        uVar5 = 0x3c02b4e8;
      }
      else if (param_3 * 3 == param_2) {
        uVar1 = 1;
        uVar2 = 0x24;
        uVar5 = _FUN_0c029d84;
      }
      else if (param_3 << 2 == param_2) {
        uVar1 = 1;
        uVar2 = 0x24;
        uVar5 = _FUN_0c029d8c;
      }
      else {
        if (param_2 != param_3 * 6) {
          return 0xffffffff;
        }
        uVar1 = 1;
        uVar2 = 0x24;
        uVar5 = _FUN_0c029d78;
      }
      *(undefined4 *)(param_1 + 0x128) = uVar5;
      iVar3 = 0;
      iVar4 = 0xe;
      *(undefined4 *)(param_1 + 0x114) = uVar2;
      *(undefined4 *)(param_1 + 0x118) = uVar1;
    }
  }
  else {
    iVar4 = 0xe;
    iVar3 = 0;
  }
  iVar4 = ((param_2 << iVar4) / param_3) * 4;
  *(int *)(param_1 + 0x110) = iVar4;
  if ((int)((int)((ulonglong)((longlong)iVar4 * (longlong)param_3) >> 0x20) * 0x10000 +
           ((uint)((longlong)iVar4 * (longlong)param_3) >> 0x10)) < param_2 << iVar3) {
    do {
      iVar4 = iVar4 + 1;
    } while ((int)(((uint)((longlong)iVar4 * (longlong)param_3) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar4 * (longlong)param_3) >> 0x20) * 0x10000) <
             param_2 << iVar3);
    *(int *)(param_1 + 0x110) = iVar4;
    return 0;
  }
  return 0;
}


