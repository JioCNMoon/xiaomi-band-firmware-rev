// FUN_0cb6af28 @ 0xcb6af28  (thumb)

void FUN_0cb6af28(undefined4 param_1,undefined4 param_2,byte *param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  FUN_0cb7314c(&uStack_18,param_1,param_2);
  while (iVar3 = FUN_0cb5fca8(&uStack_18), iVar3 != 0) {
    if (*(char *)(iVar3 + 3) == '\x01') {
      if ((int)((uint)*(byte *)(iVar3 + 4) << 0x1d) < 0) {
        *param_3 = *param_3 & 0xfd;
      }
    }
    else if (*(char *)(iVar3 + 3) == '\x12') {
      uVar1 = *(ushort *)(iVar3 + 4);
      if (5 < uVar1) {
        uVar2 = *(ushort *)(iVar3 + 6);
        if (uVar2 < 0xc81) {
          if (uVar1 <= uVar2) {
            *param_4 = uVar1;
          }
          if (uVar1 <= uVar2) {
            param_4[1] = uVar2;
          }
        }
      }
    }
    FUN_0cbb5f4c(iVar3 + -8);
  }
  return;
}


