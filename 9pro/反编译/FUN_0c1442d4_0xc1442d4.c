//  @ 0xc1442d4  (thumb)

undefined1 * FUN_0c1442d4(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int iStack_90;
  int iStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  uint uStack_70;
  int iStack_6c;
  
  *param_4 = 0x1b;
  iStack_90 = func_0x0c434c78(param_2,0x2c62b0ac);
  if (iStack_90 == 0) {
    iVar1 = func_0x0c06f4ac();
    iVar1 = func_0x0c064a56(iVar1 + 0xc4);
    iVar3 = func_0x0c06f4ac();
    uVar4 = func_0x0c06b5f2(iVar3 + 0xc4);
    if ((((iVar1 < 0) || (iVar3 = (int)uVar4 >> 0x1f, iVar3 < 0)) ||
        (iVar1 = func_0x0c2fe038(iVar1,auStack_88), iVar1 != 0)) || ((uStack_80 & 0xf000) != 0x8000)
       ) {
      iStack_8c = 0;
      iVar1 = func_0x0c06f4ac();
      iVar1 = countdown_start(&iStack_90,&iStack_8c,iVar1 + 0xc4);
      if (iVar1 == 0xe) goto LAB_0c144312;
      if (iVar1 == 0x15) {
        uVar5 = 0x1a;
      }
      else {
        if ((iStack_8c == 0) && (iStack_90 = func_0x0c06756c(0x2c62996e), iStack_90 == 0))
        goto LAB_0c144312;
        uVar5 = 0;
      }
      iVar6 = 0;
      uVar4 = 0;
      iVar3 = 0;
      iVar1 = iStack_8c;
    }
    else {
      iVar1 = uStack_70 - uVar4;
      iVar6 = (iStack_6c - iVar3) - (uint)(uStack_70 < uVar4);
      if (iVar6 < 0) {
        iVar1 = 0;
      }
      uVar5 = 0;
      if (iVar6 < 0) {
        iVar6 = iVar1;
      }
    }
    puVar2 = (undefined1 *)FUN_0c142e70(param_1,5);
    if (puVar2 == (undefined1 *)0x0) {
      func_0x0c070790(iStack_90);
    }
    else {
      *(int *)(puVar2 + 0xc) = iStack_90;
      *(uint *)(puVar2 + 0x28) = uVar4;
      *(int *)(puVar2 + 0x2c) = iVar3;
      *(int *)(puVar2 + 0x30) = iVar1;
      *(int *)(puVar2 + 0x34) = iVar6;
      *(undefined4 *)(puVar2 + 0x38) = 0;
      *(undefined4 *)(puVar2 + 0x3c) = 0;
      if (param_3 == 0) {
        *puVar2 = 6;
      }
      *param_4 = uVar5;
    }
  }
  else {
    iVar1 = func_0x0c06756c(param_2);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    puVar2 = (undefined1 *)FUN_0c142e70(param_1,3);
    if (puVar2 != (undefined1 *)0x0) {
      *(int *)(puVar2 + 0xc) = iVar1;
      if (param_3 == 0) {
        *puVar2 = 4;
      }
      *param_4 = 0;
      return puVar2;
    }
    func_0x0c070790(iVar1);
LAB_0c144312:
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


