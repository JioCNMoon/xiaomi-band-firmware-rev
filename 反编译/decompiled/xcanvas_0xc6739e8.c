/* xcanvas @ 0xc6739e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 xcanvas(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *unaff_r4;
  undefined2 uVar5;
  int unaff_r5;
  char in_ZR;
  
  *(undefined2 *)(param_1 + 4) = param_3;
  if (in_ZR == '\0') {
    if (unaff_r5 != 0x20) {
      return 3;
    }
    uVar5 = 0xd;
    uVar3 = _DAT_0c673a30[1];
    bVar1 = *(byte *)(_DAT_0c673a30 + 2);
    puVar4 = (undefined4 *)(uint)bVar1;
    *(undefined4 *)(param_4 + 0x10) = *_DAT_0c673a30;
    *(undefined4 *)(param_4 + 0x14) = uVar3;
    *(byte *)(param_4 + 0x18) = bVar1;
  }
  else {
    uVar5 = 0xc;
    uVar3 = puRam0c673a38[1];
    puVar4 = puRam0c673a38 + 2;
    *(undefined4 *)(param_4 + 0x10) = *puRam0c673a38;
    *(undefined4 *)(param_4 + 0x14) = uVar3;
  }
  *(undefined2 *)(param_4 + 2) = uVar5;
  iVar2 = func_0x0c66cf28(unaff_r4[0x1cc],param_4,puVar4);
  if (iVar2 != 0) {
    return 3;
  }
  func_0x0c66e978(uRam0c673a34,0x6b,100);
  unaff_r4[1] = 0;
  *unaff_r4 = 2;
  return 0;
}

