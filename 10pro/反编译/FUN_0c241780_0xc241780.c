// FUN_0c241780 @ 0xc241780  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c241780(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte bStack_49;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  byte *pbVar5;
  
  if (param_3 < 0) {
    return 0;
  }
  FUN_0c240c3c(auStack_44,24000000);
  pbVar5 = param_2;
  if (param_3 == 0) {
    param_3 = func_0x0c4c85b0(param_2);
    if (param_3 == 0) {
      uVar2 = (*pcRam200c9ae4)(0x2cb31d9c);
      return uVar2;
    }
    param_3 = param_3 + -1;
  }
  else {
    param_3 = param_3 + -1;
  }
  do {
    pbVar4 = pbVar5 + 1;
    bStack_49 = *pbVar5;
    uVar3 = (uint)bStack_49;
    if (uVar3 == 0x5f) goto LAB_0c241822;
    if (uVar3 < 0x60) {
      if (uVar3 < 0x3a) {
        if ((0x2f < uVar3) || (uVar3 - 0x2d < 2)) goto LAB_0c241822;
      }
      else if (uVar3 - 0x41 < 0x1a) goto LAB_0c241822;
LAB_0c2417b6:
      uStack_34 = *_FUN_0c241888;
      uStack_30 = _FUN_0c241888[1];
      uStack_2c = _FUN_0c241888[2];
      uStack_28 = _FUN_0c241888[3];
      uStack_46 = *(undefined1 *)((int)&uStack_34 + (uVar3 & 0xf));
      uStack_24 = (undefined1)_FUN_0c241888[4];
      uStack_48 = CONCAT11(*(undefined1 *)((int)&uStack_34 + (uint)(bStack_49 >> 4)),
                           (char)uRam2ccf5c6c);
      iVar1 = FUN_0c240ccc(auStack_44,&uStack_48,3);
    }
    else {
      if (0x7a < uVar3) {
        if (uVar3 == 0x7e) goto LAB_0c241822;
        goto LAB_0c2417b6;
      }
      if (uVar3 == 0x60) goto LAB_0c2417b6;
LAB_0c241822:
      iVar1 = FUN_0c240ccc(auStack_44,&bStack_49,1);
    }
    if (iVar1 != 0) {
      return 0;
    }
    pbVar5 = pbVar4;
    if (param_2 + param_3 + (1 - (int)pbVar4) == (byte *)0x0) {
      uVar2 = FUN_0c240e68(auStack_44);
      return uVar2;
    }
  } while( true );
}


