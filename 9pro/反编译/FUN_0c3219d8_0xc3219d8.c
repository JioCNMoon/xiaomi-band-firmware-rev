//  @ 0xc3219d8  (thumb)

undefined4 FUN_0c3219d8(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*param_2 != 0) {
    if (iRam200d5314 != 0) {
      func_0x0c46a2ee(param_2[2],iRam200d5314,0x100);
      func_0x0c070790(iRam200d5314);
      iRam200d5314 = 0;
    }
    if (iRam200d5318 != 0) {
      func_0x0c46a2ee(param_2[2],iRam200d5318,0x101);
      func_0x0c070790(iRam200d5318);
      iRam200d5318 = 0;
    }
    if (iRam200d531c != 0) {
      func_0x0c46a2ee(param_2[2],iRam200d531c,0x102);
      func_0x0c070790(iRam200d531c);
      iRam200d531c = 0;
    }
  }
  if (pcRam200d52b8 != (code *)0x0) {
    uRam200d52d4 = uRam200d52d4 & 0xffffbfff;
    if ((*param_2 == 0) && (iVar2 = iRam200d5320, param_2[1] == 0)) {
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
        if ((-1 < (int)((uint)*(byte *)(iVar2 + 4) << 0x1f)) && (*(int *)(iVar2 + 8) << 0x1f < 0)) {
          uRam200d52d4 = uRam200d52d4 | 0x4000;
          break;
        }
      }
      uVar1 = uRam200d52d4 & 0x4000;
      if (uVar1 != 0) {
        return 1;
      }
    }
    else {
      uVar1 = 1;
    }
    (*pcRam200d52b8)(uVar1);
  }
  return 1;
}


