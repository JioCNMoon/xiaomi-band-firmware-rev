// FUN_0cb27a30 @ 0xcb27a30  (thumb)

void FUN_0cb27a30(int param_1,int *param_2,int param_3,int param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    *(undefined1 *)((int)param_2 + 0x19) = param_6;
    *(undefined1 *)((int)param_2 + 0x1a) = param_8;
    *(undefined1 *)((int)param_2 + 0x1b) = param_9;
    *(undefined1 *)(param_2 + 7) = param_7;
    *param_2 = param_3;
    param_2[1] = param_4;
    *(undefined1 *)(param_2 + 6) = param_5;
    FUN_0cb26b70(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    bVar1 = *(byte *)((int)param_2 + 0x19);
    if (bVar1 == 3) {
      iVar2 = 1;
    }
    else {
      if ((bVar1 & 2) == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = 3;
      }
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        iVar2 = iVar2 + 1;
      }
    }
    *(char *)((int)param_2 + 0x1d) = (char)iVar2;
    uVar3 = iVar2 * (uint)*(byte *)(param_2 + 6);
    uVar4 = uVar3 & 0xff;
    if (uVar4 < 8) {
      iVar2 = param_3 * uVar4;
    }
    *(char *)((int)param_2 + 0x1e) = (char)uVar3;
    if (uVar4 < 8) {
      uVar3 = iVar2 + 7U >> 3;
    }
    else {
      uVar3 = param_3 * (uVar4 >> 3);
    }
    param_2[3] = uVar3;
  }
  return;
}


