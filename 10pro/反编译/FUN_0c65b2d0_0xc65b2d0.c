// FUN_0c65b2d0 @ 0xc65b2d0  (thumb)

void FUN_0c65b2d0(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  *(undefined1 *)(param_3 + 0x1e) = 0;
  uStack_20 = uRam2cd4fe30;
  uStack_1c = (undefined1)uRam2cd4fe34;
  iStack_24 = 0;
  iVar2 = (**(code **)(param_1 + 8))
                    (&uStack_20,5,*(undefined4 *)(param_4 + 2),*param_4,&iStack_24,120000);
  if ((iVar2 == 1) || (2 < iStack_24)) {
    iVar2 = *(int *)(param_4 + 2) + iStack_24;
    if ((*(char *)(iVar2 + -2) == -0x70) || (*(char *)(iVar2 + -1) == '\0')) {
      bVar1 = *(byte *)(param_3 + 0x1e);
      iVar3 = param_3 + (uint)bVar1 * 2;
      *(undefined1 *)(iVar3 + 10) = *(undefined1 *)(iVar2 + -3);
      *(undefined1 *)(iVar3 + 0xb) = 1;
      *(byte *)(param_3 + 0x1e) = bVar1 + 1;
      *param_4 = 0;
      *param_2 = 2;
      uRam200e0920 = 0;
      return;
    }
    *param_4 = (short)iStack_24;
  }
  uRam200e0920 = 3;
  return;
}


