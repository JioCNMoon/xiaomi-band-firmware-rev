// FUN_0c5cf120 @ 0xc5cf120  (thumb)

void FUN_0c5cf120(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_38 + 1;
    if (uVar1 != 0) goto LAB_0c5cf252;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar4);
    uStack_38 = uVar4 | 1;
    uStack_34 = uVar1;
    iStack_30 = iVar3;
LAB_0c5cf252:
    iVar3 = func_0x0c595e30(iVar3,param_2,uVar1);
  }
  uVar4 = uStack_38;
  *(undefined1 *)(iVar3 + uVar1) = 0;
  if ((uStack_38 & 1) == 0) {
    uVar1 = uStack_38 >> 1 & 0x7f;
    if ((uStack_38 & 0xff) < 0xc) {
      return;
    }
    iVar3 = (int)&uStack_38 + 1;
    iVar5 = iVar3 + uVar1;
    iVar6 = iVar3;
  }
  else {
    if ((int)uStack_34 < 6) goto LAB_0c5cf1a8;
    iVar5 = iStack_30 + uStack_34;
    iVar3 = iStack_30;
    uVar1 = uStack_34;
    iVar6 = iStack_30;
  }
  while (iVar3 = func_0x0c596668(iVar3,0x5f,uVar1 - 5), iVar3 != 0) {
    iVar2 = FUN_0ca4ed90(iVar3,0x2ccdd7c0,6);
    uVar1 = iVar5 - (iVar3 + 1);
    if (iVar2 == 0) {
      if ((iVar3 != iVar5) && (iVar3 - iVar6 == 10)) {
        FUN_0ca4ef40(6,0,0x2cc3c4dc,0x2cc30850,iVar6);
        iVar3 = iStack_30;
        uVar1 = uStack_34;
        if (-1 < (int)(uStack_38 << 0x1f)) {
          iVar3 = (int)&uStack_38 + 1;
          uVar1 = uStack_38 >> 1 & 0x7f;
        }
        uVar4 = uVar1;
        if (9 < uVar1) {
          uVar4 = 10;
        }
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
        if (uVar1 != 0) {
          func_0x0c595c58((int)&uStack_2c + 1,iVar3,uVar4);
        }
        *(undefined1 *)((int)&uStack_2c + uVar4 + 1) = 0;
        iVar3 = iStack_24;
        if (-1 < (int)(uStack_2c << 0x1f)) {
          iVar3 = (int)&uStack_2c + 1;
        }
        uStack_3c = 0;
        uVar1 = FUN_0ca48748(iVar3,&uStack_3c,10);
        if (*param_3 < uVar1) {
          *param_3 = uVar1;
        }
        uVar4 = uStack_38;
        if ((int)(uStack_2c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
          uVar4 = uStack_38;
        }
      }
      break;
    }
    iVar3 = iVar3 + 1;
    if ((int)uVar1 < 6) break;
  }
  if ((uVar4 & 1) == 0) {
    return;
  }
LAB_0c5cf1a8:
  FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
  return;
}


