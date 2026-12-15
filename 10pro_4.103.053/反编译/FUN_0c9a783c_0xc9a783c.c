// FUN_0c9a783c @ 0xc9a783c  (thumb)

void FUN_0c9a783c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if (param_2 == 0) {
LAB_0c9a7874:
    if (param_1 == 3) {
LAB_0c9a78c8:
      if (iRam2011f07c == 2) {
        return;
      }
      if (iRam2011f07c == 0xff) {
        return;
      }
      iRam2011f07c = 2;
      if (iRam2011f08c != 0) {
        FUN_0c99cc54();
      }
      func_0x0cbbb510(0x2011f084,0,0x108);
      goto joined_r0x0c9a78f6;
    }
    if (3 < param_1) {
      if (param_1 != 0x22) {
        return;
      }
      param_4 = 0x2011f084;
      if (iRam2011f08c != 0) {
        FUN_0c99cc54();
      }
FUN_0c9a5df4:
      func_0x0cbbb510(0x2011f084,0,0x108);
      puVar2 = (undefined4 *)0x2011eed4;
      pcVar3 = (char *)0x2011ef90;
      uStack_20 = param_4;
      do {
        puVar2 = puVar2 + 1;
        if (((code *)*puVar2 != (code *)0x0) && (*pcVar3 != '\0')) {
          (*(code *)*puVar2)(0x22,0x2011f084);
        }
        pcVar3 = pcVar3 + 1;
      } while (puVar2 != (undefined4 *)0x2011eee8);
      return;
    }
  }
  else {
    if (iRam2011f08c != 0) {
      FUN_0c99cc54();
      param_4 = 0;
      iRam2011f08c = 0;
    }
    func_0x0cbbb388(0x2011f084,param_2,0x108);
    iRam2011f08c = FUN_0c99c990(uRam2011f088);
    if (iRam2011f08c != 0) {
      func_0x0cbbb388(iRam2011f08c,*(undefined4 *)(param_2 + 8),uRam2011f088);
      goto LAB_0c9a7874;
    }
    if (param_1 == 3) goto LAB_0c9a78c8;
    if (3 < param_1) {
      if (param_1 != 0x22) {
        return;
      }
      goto FUN_0c9a5df4;
    }
  }
  if (param_1 == 1) {
    if ((bRam2011e7c4 & 0xfb) != 0) {
      return;
    }
    uStack_20 = uRam2ce12308;
    _uStack_1c = CONCAT22(uStack_1a,(short)uRam2ce1230c);
    FUN_0c9a90c4(2,&uStack_20,0xc9a77dd);
    iRam2011f07c = 1;
    return;
  }
  if (param_1 != 2) {
    return;
  }
joined_r0x0c9a78f6:
  if ((bRam2011e7c4 != 0) && (iVar1 = FUN_0c99e910(), iVar1 == 0)) {
    uRam2011f080 = 1;
  }
  return;
}


