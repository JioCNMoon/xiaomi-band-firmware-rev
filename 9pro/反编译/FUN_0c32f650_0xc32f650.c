// FUN_0c32f650 @ 0xc32f650  (thumb)

void FUN_0c32f650(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 auStack_20 [8];
  
  if (*(char *)(param_3 + 4) != '\0') {
    iVar2 = FUN_0c31058c(*(undefined4 *)*puRam200d4e84,*(undefined2 *)(param_3 + 2));
    if (iVar2 == 0) {
      func_0x0c4349c0(auStack_20,0,8);
    }
    else {
      func_0x0c4349f0(auStack_20,
                      *(int *)(iVar2 + 4) +
                      (7 - ((int)((*(byte *)(*(int *)(iVar2 + 4) + 0x4e) ^ 4) << 0x1d) >> 0x1f)) * 8
                      ,8);
    }
    iVar2 = FUN_0c3288cc(auStack_20);
    if (iVar2 != 0) {
      iVar3 = FUN_0c3272f8(4,*(undefined2 *)(param_3 + 2));
      uVar1 = *(undefined2 *)(iVar2 + 0x28);
      if (iVar3 == 0) {
        bVar4 = 0x80;
      }
      else {
        bVar4 = 0;
      }
      iVar2 = 0;
      while (iVar2 = FUN_0c32a860(iVar2,uVar1), iVar2 != 0) {
        if (bVar4 == (*(byte *)(iVar2 + 10) & 0x80)) {
          *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | 8;
          FUN_0c32f43a();
        }
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


