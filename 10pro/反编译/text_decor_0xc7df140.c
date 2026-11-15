// text_decor @ 0xc7df140  (FUN_0c3a2658)

undefined4 text_decor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = uRam2013cea4;
  iVar1 = set_flex_grow();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)(iVar1 + 0xb8) == '\0') {
    uVar3 = func_0x0c858040(param_1);
    iVar5 = func_0x0c2265f8(uVar3,iVar1 + 8,0x2ccdb8c0,&UNK_0c89edbd,uVar2);
    if (iVar5 != 0) {
      uVar2 = func_0x0c7e0d9c(param_1,0x2cbbd668,iVar5);
      return uVar2;
    }
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 3;
    *(undefined1 *)(iVar1 + 0xb8) = 1;
  }
  uVar4 = (uint)*(byte *)(iVar1 + 200);
  if (uVar4 != 0) {
    uVar4 = *(uint *)(iVar1 + 0xc0);
    iVar5 = *(int *)(iVar1 + 0xc4) + 1;
    *(int *)(iVar1 + 0xc4) = iVar5;
    if (iVar5 == 3) {
      *(undefined1 *)(iVar1 + 200) = 0;
      *(undefined4 *)(iVar1 + 0xc4) = 0;
    }
  }
  uVar2 = func_0x0c7e0d9c(param_1,0x2cbbd668,uVar4);
  return uVar2;
}


