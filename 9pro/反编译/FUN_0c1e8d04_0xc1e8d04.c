// FUN_0c1e8d04 @ 0xc1e8d04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1e8d04(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined1 auStack_24 [12];
  
  iVar2 = FUN_0c1c1780(param_2);
  if (iVar2 == 1) {
    uStack_34 = FUN_0c1d98ac(auStack_24,param_2,2);
    if (uStack_34 == 0) {
      FUN_0c1dbd46(auStack_24,&uStack_34,4,&uStack_30);
      FUN_0c4744c8(auStack_24);
      if (uStack_30 == 4) {
        uVar3 = FUN_0c1d7dd4(param_2);
        iVar2 = func_0x0c434c78(uVar3,0x2c6564eb);
        bVar1 = true;
        if (iVar2 != 0) {
          uVar3 = FUN_0c1d7dd4(param_2);
          iVar2 = func_0x0c434c78(uVar3,0x2c6564fb);
          bVar1 = iVar2 == 0;
        }
        if ((uStack_34 & 0xffffff) == 0xffd8ff) {
          iVar2 = FUN_0c1e8bfc(param_2,&uStack_2c,&iStack_28);
          if (iVar2 == 0) {
            return 0;
          }
          *param_3 = (uStack_2c & 0x7ff) << 10 | 4 | iStack_28 << 0x15 | *param_3 & 0x300;
          return 1;
        }
        if (!bVar1) {
          return 0;
        }
        uVar4 = 0x6f;
        uVar3 = _FUN_0c1e8e10;
        uStack_30 = uStack_34;
      }
      else {
        uVar4 = 0x66;
        uVar3 = 0x2c6853de;
      }
      FUN_0c1d97ec(2,0x2c685347,uVar4,0x2c6892c2,uVar3,param_2,uStack_30);
      return 0;
    }
    FUN_0c1d97ec(2,0x2c685347,0x5c,0x2c6892c2,0x2c6853ca,param_2);
  }
  return 0;
}


