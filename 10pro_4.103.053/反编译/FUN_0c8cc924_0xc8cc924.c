// FUN_0c8cc924 @ 0xc8cc924  (thumb)

int FUN_0c8cc924(int param_1,undefined1 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (cRam2011760c == '\0') {
      FUN_0c8cc2b4();
    }
    iVar1 = iRam20117608;
    if (cRam20117244 != '\0') {
      iVar3 = iRam20117278;
      if (iRam20117278 != 0) {
        if (iRam20117310 == 0) {
          iVar3 = 1;
        }
        else if (iRam201173a8 == 0) {
          iVar3 = 2;
        }
        else if (iRam20117440 == 0) {
          iVar3 = 3;
        }
        else if (iRam201174d8 == 0) {
          iVar3 = 4;
        }
        else {
          iVar3 = 5;
          if (iRam20117570 != 0) {
            FUN_0ca4ef40(3,0,0x2cccadc0,0x2cc66bd0,0x2cdff0dc);
            return 0;
          }
        }
      }
      iRam20117608 = iRam20117608 + 1;
      if (iRam20117608 == 0) {
        iRam20117608 = 1;
      }
      iVar2 = iVar3 * 0x98;
      *(undefined4 *)(iVar2 + 0x20117284) = 0;
      *(undefined4 *)(iVar2 + 0x20117288) = 0;
      *(int *)(iVar2 + 0x2011727c) = param_1;
      *(undefined1 *)(iVar2 + 0x20117280) = param_2;
      *(int *)(iVar2 + 0x20117278) = iVar1;
      *(undefined1 *)(iVar2 + 0x2011728c) = 0;
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        FUN_0ca4ecfc(iVar2 + 0x2011728d,param_3,0x80);
        return iVar1;
      }
      *(undefined1 *)(iVar3 * 0x98 + 0x2011728d) = 0;
      return iVar1;
    }
  }
  return 0;
}


