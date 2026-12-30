// FUN_0c672b94 @ 0xc672b94  (thumb)

void FUN_0c672b94(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  iVar3 = *(ushort *)(param_2 + 4) + 8;
  iVar2 = param_2 + iVar3;
  if (((*(char *)(iVar2 + 9) == '\0') &&
      (iVar2 = FUN_0c130b48(param_1 + 0x96,iVar2 + 1,8), iVar2 == 0)) &&
     (*(char *)(param_2 + iVar3) == '\t')) {
    if ((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1f) < 0) {
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x60);
      uVar1 = 0;
    }
    else {
      if (*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x60)) {
        iVar2 = FUN_0c672324(param_1);
      }
      else {
        *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 1;
        iVar2 = FUN_0c672184(param_1,0);
      }
      uVar1 = (char)iVar2;
      if (iVar2 == 0) goto LAB_0c672bd4;
    }
  }
  else {
    uVar1 = 3;
  }
  auStack_28[0] = uVar1;
  *(undefined1 *)(param_1 + 0x14) = 1;
  (*pcRam20128a0c)(0x61,auStack_28);
LAB_0c672bd4:
  FUN_0c6608d8(param_2);
  return;
}


