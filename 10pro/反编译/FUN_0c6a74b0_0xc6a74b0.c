// FUN_0c6a74b0 @ 0xc6a74b0  (thumb)

void FUN_0c6a74b0(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = (int)(((float)(longlong)param_2 * 60.0) / (float)*(byte *)(param_1 + 0x36));
    if (iVar3 < 0xb4) {
      if ((iVar3 < 1) || (iVar3 < 5)) {
        uVar1 = 0;
      }
      else if (iVar3 < 0x2a) {
        uVar1 = 1;
      }
      else if (iVar3 < 100) {
        uVar1 = 2;
      }
      else {
        iVar2 = iVar3;
        if (0x8b < iVar3) {
          iVar2 = 4;
        }
        uVar1 = (undefined1)iVar2;
        if (iVar3 < 0x8c) {
          uVar1 = 3;
        }
      }
    }
    else {
      uVar1 = 5;
    }
    *param_3 = uVar1;
  }
  return;
}


