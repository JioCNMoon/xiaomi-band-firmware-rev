// FUN_0c4ed75c @ 0xc4ed75c  (thumb)

bool FUN_0c4ed75c(int param_1)

{
  int iVar1;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc2282c,0x2cc22824,0x109);
    return false;
  }
  uStack_20 = 2;
  uStack_1c = 2;
  uStack_18 = 2;
  uStack_14 = 2;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0c502058(&uStack_54);
  uStack_24 = CONCAT11(1,(undefined1)uStack_24);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xf4) + 8))(*(int **)(param_1 + 0xf4),&uStack_54);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_28,uStack_30 & 0xfffffffe);
  }
  if ((int)(uStack_3c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_34,uStack_3c & 0xfffffffe);
  }
  if ((int)(uStack_48 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_40,uStack_48 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_54 << 0x1f)) {
    return iVar1 == 0;
  }
  FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
  return iVar1 == 0;
}


